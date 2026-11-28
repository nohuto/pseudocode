/*
 * XREFs of _lambda_77b680c551cb85432bddd5f00ebd9d49_::operator() @ 0x10140F38
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_77b680c551cb85432bddd5f00ebd9d49___::Run @ 0x10141010 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_77b680c551cb85432bddd5f00ebd9d49___--Run.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ @ 0x100BD1B0 (-Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?DeleteCustomFontFileCache@InputDialUtilityHelpers@@SGJXZ @ 0x10109665 (-DeleteCustomFontFileCache@InputDialUtilityHelpers@@SGJXZ.c)
 */

unsigned int __thiscall lambda_77b680c551cb85432bddd5f00ebd9d49_::operator()(void *this)
{
  void *v1; // eax
  NTSTATUS v2; // eax
  unsigned int v3; // esi
  unsigned int v5; // [esp-18h] [ebp-20h]
  const char *v6; // [esp-14h] [ebp-1Ch]
  int v7; // [esp-10h] [ebp-18h]
  unsigned int v8; // [esp+0h] [ebp-8h]
  const char *v9; // [esp+4h] [ebp-4h]
  int savedregs; // [esp+8h] [ebp+0h]
  void *retaddr; // [esp+Ch] [ebp+4h]

  v1 = (void *)InputDialUtilityHelpers::DeleteCustomFontFileCache(this);
  if ( v1 != (void *)-2147024894 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      v1,
      v8,
      v9,
      savedregs);
  v2 = RtlPublishWnfStateData(WNF_SHEL_RADIALCONTROLLER_EXPERIENCE_RESTART, 0, 0, 0, 0);
  v3 = (unsigned int)&_ImageBase | v2;
  if ( (((unsigned int)&_ImageBase | v2) & 0x80000000) == 0 )
  {
    InputDial::InputDialTraceProvider::Info(
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      "na",
      76,
      "WNF Fired when the Experience for the Input Dial restarts");
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      75,
      (int)retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      (void *)((unsigned int)&_ImageBase | v2),
      v5,
      v6,
      v7);
    return v3;
  }
}
