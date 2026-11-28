/*
 * XREFs of DirectUI::SimpleTimer::SetHandler__lambda_aa29ca1e5e53632680ba1f0eb5ea6872___ @ 0x101A37BA
 * Callers:
 *     ?DismissUI@CHostedFlow@@UAGJXZ @ 0x101A3EA0 (-DismissUI@CHostedFlow@@UAGJXZ.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

int __thiscall DirectUI::SimpleTimer::SetHandler__lambda_aa29ca1e5e53632680ba1f0eb5ea6872___(void **this, _DWORD *a2)
{
  _DWORD *v3; // eax

  operator delete(this[1]);
  v3 = operator new(8u);
  if ( v3 )
  {
    *v3 = &off_10012D90;
    v3[1] = *a2;
  }
  else
  {
    v3 = 0;
  }
  this[1] = v3;
  return v3 != 0 ? 0 : -2147024882;
}
