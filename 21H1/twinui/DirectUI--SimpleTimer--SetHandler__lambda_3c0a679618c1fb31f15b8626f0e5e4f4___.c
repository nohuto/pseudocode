/*
 * XREFs of DirectUI::SimpleTimer::SetHandler__lambda_3c0a679618c1fb31f15b8626f0e5e4f4___ @ 0x1035ECC9
 * Callers:
 *     ?_StartTimers@SettingsController@@AAEJXZ @ 0x103602A8 (-_StartTimers@SettingsController@@AAEJXZ.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

int __thiscall DirectUI::SimpleTimer::SetHandler__lambda_3c0a679618c1fb31f15b8626f0e5e4f4___(void **this, _DWORD *a2)
{
  _DWORD *v3; // eax

  operator delete(this[1]);
  v3 = operator new(8u);
  if ( v3 )
  {
    *v3 = &off_1002197C;
    v3[1] = *a2;
  }
  else
  {
    v3 = 0;
  }
  this[1] = v3;
  return v3 != 0 ? 0 : -2147024882;
}
