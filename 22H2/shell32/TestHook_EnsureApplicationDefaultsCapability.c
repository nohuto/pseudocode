/*
 * XREFs of TestHook_EnsureApplicationDefaultsCapability @ 0x1802EC110
 * Callers:
 *     ?EnsureApplicationDefaultsCapability@ApplicationDefaultCategoriesImpl@@AEAAJXZ @ 0x1802EB86C (-EnsureApplicationDefaultsCapability@ApplicationDefaultCategoriesImpl@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CheckCallerCapability@CallerIdentity@@YAJPEBGPEA_N@Z @ 0x180578E94 (-CheckCallerCapability@CallerIdentity@@YAJPEBGPEA_N@Z.c)
 */

__int64 __fastcall TestHook_EnsureApplicationDefaultsCapability(__int64 a1, __int64 a2, bool *a3)
{
  int v3; // ebx
  __int64 v4; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned __int16 v7; // [rsp+30h] [rbp+8h] BYREF

  LOBYTE(v7) = 0;
  v3 = CallerIdentity::CheckCallerCapability((CallerIdentity *)L"applicationDefaults", &v7, a3);
  if ( v3 < 0 )
  {
    v4 = 23LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (__int64)"shell\\shell32\\applicationdefaultcategories.cpp",
      (const char *)(unsigned int)v3);
    return (unsigned int)v3;
  }
  if ( !(_BYTE)v7 )
  {
    v3 = -2147024891;
    v4 = 24LL;
    goto LABEL_3;
  }
  return 0LL;
}
