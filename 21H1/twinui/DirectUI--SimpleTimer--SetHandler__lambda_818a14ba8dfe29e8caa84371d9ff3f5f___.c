/*
 * XREFs of DirectUI::SimpleTimer::SetHandler__lambda_818a14ba8dfe29e8caa84371d9ff3f5f___ @ 0x103620CC
 * Callers:
 *     ?_StartTimers@AccountsSettingsController@@AAEJXZ @ 0x10362EC4 (-_StartTimers@AccountsSettingsController@@AAEJXZ.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

int __thiscall DirectUI::SimpleTimer::SetHandler__lambda_818a14ba8dfe29e8caa84371d9ff3f5f___(void **this, _DWORD *a2)
{
  _DWORD *v3; // eax

  operator delete(this[1]);
  v3 = operator new(8u);
  if ( v3 )
  {
    *v3 = off_10021B98;
    v3[1] = *a2;
  }
  else
  {
    v3 = 0;
  }
  this[1] = v3;
  return v3 != 0 ? 0 : -2147024882;
}
