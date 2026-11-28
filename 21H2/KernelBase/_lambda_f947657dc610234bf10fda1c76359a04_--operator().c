/*
 * XREFs of _lambda_f947657dc610234bf10fda1c76359a04_::operator() @ 0x180045A7C
 * Callers:
 *     GetSystemAppDataFolder @ 0x180045A00 (GetSystemAppDataFolder.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003B374 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18003C334 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?GetStateRootSubfolderPath@StateSpace@@AEAAJPEBGIPEAGPEAI@Z @ 0x180045DF0 (-GetStateRootSubfolderPath@StateSpace@@AEAAJPEBGIPEAGPEAI@Z.c)
 */

__int64 __fastcall lambda_f947657dc610234bf10fda1c76359a04_::operator()(__int64 a1)
{
  StateSpace *v1; // r10
  unsigned int *v2; // rdx
  unsigned __int16 *v3; // r9
  int StateRootSubfolderPath; // eax
  unsigned int v5; // ebx
  __int64 v7; // rdx
  const char *v8; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v1 = **(StateSpace ***)a1;
  if ( !v1 )
  {
    v5 = -2147024890;
    v7 = 595LL;
LABEL_16:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)v5);
    return v5;
  }
  v2 = **(unsigned int ***)(a1 + 8);
  if ( !v2 )
  {
    v5 = -2147024809;
    v7 = 596LL;
    goto LABEL_16;
  }
  if ( *v2 && !**(_QWORD **)(a1 + 16) )
  {
    v5 = -2147024809;
    v7 = 599LL;
    goto LABEL_16;
  }
  v3 = **(unsigned __int16 ***)(a1 + 16);
  if ( v3 && !*v2 )
  {
    v5 = -2147024809;
    v7 = 602LL;
    goto LABEL_16;
  }
  StateRootSubfolderPath = StateSpace::GetStateRootSubfolderPath(v1, L"\\SystemAppData", 0xEu, v3, v2);
  v5 = StateRootSubfolderPath;
  if ( StateRootSubfolderPath == -2147024774 )
    return 2147942522LL;
  if ( StateRootSubfolderPath < 0 )
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x320,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)(unsigned int)StateRootSubfolderPath,
      (__int64)"GetStateRootSubfolderPath SYSTEM_APPDATA",
      v8);
  else
    v5 = 0;
  if ( v5 == -2147024774 )
    return 2147942522LL;
  if ( (v5 & 0x80000000) == 0 )
    return 0LL;
  wil::details::in1diag3::Return_HrMsg(
    retaddr,
    (void *)0x260,
    (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
    (const char *)v5,
    (__int64)"GetSystemAppDataFolder",
    v8);
  return v5;
}
