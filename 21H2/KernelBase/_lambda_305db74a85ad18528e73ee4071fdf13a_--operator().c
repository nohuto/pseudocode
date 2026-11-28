/*
 * XREFs of _lambda_305db74a85ad18528e73ee4071fdf13a_::operator() @ 0x180001EFC
 * Callers:
 *     GetSecureSystemAppDataFolder @ 0x180001E80 (GetSecureSystemAppDataFolder.c)
 * Callees:
 *     ?GetSecureStateRootSubfolderPath@StateSpace@@AEAAJPEBGIPEAGPEAI@Z @ 0x180001F90 (-GetSecureStateRootSubfolderPath@StateSpace@@AEAAJPEBGIPEAGPEAI@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003B374 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18003C334 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 */

__int64 __fastcall lambda_305db74a85ad18528e73ee4071fdf13a_::operator()(StateSpace ***a1)
{
  StateSpace *v1; // r8
  unsigned __int16 *v2; // rdx
  unsigned __int16 *v3; // r9
  int SecureStateRootSubfolderPath; // eax
  unsigned int v5; // ebx
  __int64 v7; // rdx
  int v8; // [rsp+20h] [rbp-18h]
  const char *v9; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v1 = **a1;
  if ( !v1 )
  {
    v5 = -2147024890;
    v7 = 2025LL;
LABEL_16:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)v5,
      v8);
    return v5;
  }
  v2 = (unsigned __int16 *)*a1[1];
  if ( !v2 )
  {
    v5 = -2147024809;
    v7 = 2026LL;
    goto LABEL_16;
  }
  if ( *(_DWORD *)v2 && !*a1[2] )
  {
    v5 = -2147024809;
    v7 = 2029LL;
    goto LABEL_16;
  }
  v3 = (unsigned __int16 *)*a1[2];
  if ( v3 && !*(_DWORD *)v2 )
  {
    v5 = -2147024809;
    v7 = 2032LL;
    goto LABEL_16;
  }
  SecureStateRootSubfolderPath = StateSpace::GetSecureStateRootSubfolderPath(
                                   **a1,
                                   v2,
                                   (unsigned int)v1,
                                   v3,
                                   (unsigned int *)v2);
  v5 = SecureStateRootSubfolderPath;
  if ( SecureStateRootSubfolderPath == -2147024774 )
    return 2147942522LL;
  if ( SecureStateRootSubfolderPath < 0 )
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x700,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)(unsigned int)SecureStateRootSubfolderPath,
      (int)"GetSecureStateRootSubfolderPath",
      v9);
  else
    v5 = 0;
  if ( v5 == -2147024774 )
    return 2147942522LL;
  if ( (v5 & 0x80000000) == 0 )
    return 0LL;
  wil::details::in1diag3::Return_HrMsg(
    retaddr,
    (void *)0x7F6,
    (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
    (const char *)v5,
    (int)"GetSecureSystemAppDataFolder",
    v9);
  return v5;
}
