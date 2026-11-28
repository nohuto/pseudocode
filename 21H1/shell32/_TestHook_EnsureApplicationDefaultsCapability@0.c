/*
 * XREFs of _TestHook_EnsureApplicationDefaultsCapability@0 @ 0x69AEEC00
 * Callers:
 *     ?EnsureApplicationDefaultsCapability@ApplicationDefaultCategoriesImpl@@AAEJXZ @ 0x69AEE6CC (-EnsureApplicationDefaultsCapability@ApplicationDefaultCategoriesImpl@@AAEJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?CheckCallerCapability@CallerIdentity@@YGJPBGPA_N@Z @ 0x69CEB92F (-CheckCallerCapability@CallerIdentity@@YGJPBGPA_N@Z.c)
 */

int __stdcall TestHook_EnsureApplicationDefaultsCapability()
{
  void *v0; // eax
  int v1; // esi
  CallerIdentity *v3; // [esp+0h] [ebp-8h]
  unsigned int v4; // [esp+0h] [ebp-8h]
  const unsigned __int16 *v5; // [esp+4h] [ebp-4h]
  const char *v6; // [esp+4h] [ebp-4h]
  bool *savedregs; // [esp+8h] [ebp+0h]
  int savedregsa; // [esp+8h] [ebp+0h]

  HIBYTE(v5) = 0;
  v0 = (void *)CallerIdentity::CheckCallerCapability(v3, v5, savedregs);
  v1 = (int)v0;
  if ( (int)v0 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\applicationdefaultcategories.cpp",
      v0,
      v4,
      v6,
      savedregsa);
    return v1;
  }
  if ( !HIBYTE(v6) )
  {
    v1 = -2147024891;
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\applicationdefaultcategories.cpp",
      (void *)0x80070005,
      v4,
      v6,
      savedregsa);
    return v1;
  }
  return 0;
}
