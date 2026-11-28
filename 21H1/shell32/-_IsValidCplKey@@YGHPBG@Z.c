/*
 * XREFs of ?_IsValidCplKey@@YGHPBG@Z @ 0x69C0E13A
 * Callers:
 *     ?CPLD_GetModules@@YGHPAUControlData@@@Z @ 0x698D76F1 (-CPLD_GetModules@@YGHPAUControlData@@@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall _IsValidCplKey(const WCHAR *this)
{
  int v2; // eax
  int v3; // edx
  int v4; // eax

  v2 = StrCmpICW(this, L"NumApps");
  v3 = 0;
  if ( v2 )
  {
    if ( this[1] )
      return 1;
    v4 = *this;
    if ( v4 != 88 && v4 != 89 && v4 != 87 && v4 != 72 )
      return 1;
  }
  return v3;
}
