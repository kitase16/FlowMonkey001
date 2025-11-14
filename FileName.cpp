#include <iostream>
#include <string>
#include <vector>
#include <cstdint>
#include <cfloat>
#include <Map>


//tierd. my tryad.so not crue. tired.


enum class FlowChartItems {
	Start,
	End,
	Function,
	Variable,
	Loop,
	For,
	loopEnd,
	If,
	Jamp,
	Label,
	Call,
	Return,
	Break,
	Continue,
	Yield,
	Wake,
	Name,
	EqualN,
	Plus,
	Minus,
	Mul,
	Div,
	Mod,
	And,
	Nand,
	Or,
	Nor,
	Xor,
	Not,
	EqualL,
	Integer,
	Float,
	String,
	Complex,
	Matrix,
	Nega,
	Poji,
	Struct,
	Class,
	Interface,
	Assembly,
	Rank,
	None,
	Min,
	Even,
	Until,
	Max,
	Print,
	Scan,
	Set,
	Get,
	Let,
	Grobal,
	Load,
	Store,
	LoopIn,
	IfIn,
	Switch,
	SwitchIn,
	While,
	WhileIn,
	Do,
	DoIn,
	Root,
	Greater,
	Less,
	IfEq,
	Equal,
	Zero,
	NonZero,
};

struct Variable;

struct Command {
	enum {
		TheCommand=0,
		Order,
		Params,
		Inner,
		Jamp,
		Max,
	};

	std::string Tag = "CMDTemp.";
	//Variable Tmp;
	std::vector<FlowChartItems> Commands;
	std::vector<Variable> Variables;

};

/** /
struct Command {
	FlowChartItems Command = FlowChartItems::None;
	FlowChartItems Order = FlowChartItems::None;
	FlowChartItems Params = FlowChartItems::None;
	FlowChartItems Jamp= FlowChartItems::None;

	Variable VarA;
	Variable VarB;
	Variable VarC;

};
/**/
/** /
struct Command {
	FlowChartItems Command = FlowChartItems::None;
	FlowChartItems Order = FlowChartItems::None;
	FlowChartItems Params = FlowChartItems::None;
	FlowChartItems Jamp= FlowChartItems::None;
	std::string Str = "None.";
	std::string Label = "Label.";
	std::string Jamps = "Label.";
	std::intmax_t CA = -1;
	std::intmax_t CB = -1;
	std::intmax_t CC = -1;

};
/**/


typedef std::double_t floatmax_t;

struct VariableDatas;
struct VariableStruct {
	std::vector<VariableDatas> Elements;
};

typedef VariableStruct VariableClass;

union FunctionPointers {
	int(*One)(const VariableStruct&) = {};
	int(*Tow)(const VariableStruct&, const VariableStruct&);
	int(*Three)(const VariableStruct&, const VariableStruct&, const VariableStruct&);
	int(*Fore)(const VariableStruct&, const VariableStruct&, const VariableStruct&, const VariableStruct&);
	int(*Five)(const VariableStruct&, const VariableStruct&, const VariableStruct&, const VariableStruct&, const VariableStruct&);
	int(*Six)(const VariableStruct&, const VariableStruct&, const VariableStruct&, const VariableStruct&, const VariableStruct&, const VariableStruct&);
	int(*Seven)(const VariableStruct&,const VariableStruct&, const VariableStruct&, const VariableStruct&, const VariableStruct&, const VariableStruct&, const VariableStruct&);
	int(*Eight)(const VariableStruct&,const VariableStruct&,const VariableStruct&, const VariableStruct&, const VariableStruct&, const VariableStruct&, const VariableStruct&, const VariableStruct&);
	int(*Nine)(const VariableStruct&,const VariableStruct&,const VariableStruct&,const VariableStruct&, const VariableStruct&, const VariableStruct&, const VariableStruct&, const VariableStruct&, const VariableStruct&);
};

struct FunctionPointer {
	std::intmax_t Name = -1;
	FunctionPointers Fp;

	template<class... Arg>
	int Call(const Arg&... a) {
		if (Name == 1) { return Fp.One(a...); }
		if (Name == 2) { return Fp.Tow(a...); }
		if (Name == 3) { return Fp.Three(a...); }
		if (Name == 4) { return Fp.Fore(a...); }	
		if (Name == 5) { return Fp.Five(a...); }
		if (Name == 6) { return Fp.Six(a...); }
		if (Name == 7) { return Fp.Seven(a...); }
		if (Name == 8) { return Fp.Eight(a...); }	
		if (Name == 9) { return Fp.Nine(a...); }
		return -1;
	}
};

enum class VariableType {
	Integer,
	Float,
	String,
	Struct,
	Class,
	FunctionPointer,
	Array,
	None,
//	bool,
};


// i need ANY data structuer.

struct VariableDatas {
	VariableType Type = VariableType::None;
	std::intmax_t Int = 0;
	floatmax_t Flota = 0.0;
	std::string Str = "0.0";
	char Ch = '\0';
	wchar_t WCh = L'\0';
	//bool b = false;
	
	VariableStruct Struct;
	FunctionPointer FP = { {}, {{},} };

	VariableDatas* Pointer=nullptr;

	std::vector<VariableDatas> Array;


};

struct Variable {
	std::string Name = "None.";
	std::intmax_t Pos = 0;
	VariableDatas Var;
	Variable* Pointer = nullptr;
	std::vector<VariableDatas> Array;
};

typedef std::vector<Command> CommandLine;
typedef std::vector<Variable> Variables;

struct Register {
	std::vector<Variable> Registers;
};


struct Flow {
	std::string Name="The Flow.";
	CommandLine CL;
	Variables Vars;
	Register Reg;
};

typedef std::map<std::string, Flow> Langage;

#define ToCall(x) (x)

Flow Mk_Main() {
	//Generals.
	//Langage L;
	Flow F;
	F.Name = "Main();";

	//Memorys.
	Variable Var;
	Variable* VarP = nullptr;
	Command Com;
	Command* ComP=nullptr;
	Register Reg;
	Variable* RegP = nullptr;

	std::string LoopName = "Loop";
	std::int16_t LoopCounter = 1;

	//CommandLines.
	Com.Commands.push_back(FlowChartItems::Root);
	Com.Commands.push_back(FlowChartItems::Start);
	F.CL.push_back(Com);
	Com = Command();

	Com.Commands.push_back(FlowChartItems::Root);
	Com.Commands.push_back(FlowChartItems::Set);
	F.CL.push_back(Com);
	Com = Command();

	Com.Commands.push_back(FlowChartItems::Root);
	Com.Commands.push_back(FlowChartItems::Loop);
	ComP = &Com;
	ComP->Tag = LoopName + ':' + std::to_string(LoopCounter);
	Reg.Registers.push_back({});
	RegP = &Reg.Registers.back();
	RegP->Var.Int = 0;
	F.CL.push_back(Com);
	Com = Command();

	Com.Commands.push_back(FlowChartItems::Root);
	Com.Commands.push_back(FlowChartItems::LoopIn);
	Com.Commands.push_back(FlowChartItems::Print);
	std::cout << RegP->Var.Int << std::endl;
	F.CL.push_back(Com);
	Com = Command();

	Com.Commands.push_back(FlowChartItems::Root);
	Com.Commands.push_back(FlowChartItems::LoopIn);
	Com.Commands.push_back(FlowChartItems::Plus);
	RegP->Var.Int++;
	F.CL.push_back(Com);
	Com = Command();

	Com.Commands.push_back(FlowChartItems::Root);
	Com.Commands.push_back(FlowChartItems::LoopIn);
	Com.Commands.push_back(FlowChartItems::If);
	Com.Commands.push_back(FlowChartItems::Equal);
	Com.Variables.push_back({});
	VarP = &Com.Variables.back();
	Reg.Registers.push_back({});
	RegP = &Reg.Registers.back();
	Var.Var.Type = VariableType::Integer;
	Var.Var.Int = 10;
	Var.Name = "EqInt";
	F.Vars.push_back(Var);
	*RegP = Var;
	Reg.Registers.push_back({});
	RegP = &Reg.Registers.back();
	RegP->Var.Int = F.Vars[0].Var.Int == Var.Var.Int;
	F.Vars.push_back(Var);
	F.CL.push_back(Com);
	Com = Command();
	Var = Variable();

	Com.Commands.push_back(FlowChartItems::Root);
	Com.Commands.push_back(FlowChartItems::loopEnd);
	Com.Commands.push_back(FlowChartItems::Call);
	Var.Name=ToCall(LoopName+':'+'1');

	std::size_t i = 0;
	for (i = 0; i < F.CL.size(); i++) {
		if (F.CL[i].Tag == Var.Name) { Var.Var.Int = i; break; };
	}

	int Jp = ToCall(Var.Var.Int == F.CL.size());

	if (Jp == 1) { ToCall(Var.Name); }
	F.CL.push_back(Com);
	Com = Command();
	Var = Variable();

	Com.Commands.push_back(FlowChartItems::Root);
	Com.Commands.push_back(FlowChartItems::Print);
	std::cout << RegP->Var.Int << std::endl;
	F.CL.push_back(Com);
	Com = Command();

	Com.Commands.push_back(FlowChartItems::End);
	F.CL.push_back(Com);
	Com = Command();


	return F;
}

int main() {

	Langage L;

	auto A = Mk_Main();

	L["Main"] = A;//so so crashed?? maybe...

	return 0; 
}