/*
 * XREFs of DirectUI::SimpleTimer::SetHandler__lambda_1286ccccfc3ad93597fa7f5dc7a034f6___ @ 0x102AF1B2
 * Callers:
 *     ?OnAttach@CRearrangeBehavior@@UAGJPAVElement@DirectUI@@@Z @ 0x102AFBB0 (-OnAttach@CRearrangeBehavior@@UAGJPAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

int __thiscall DirectUI::SimpleTimer::SetHandler__lambda_1286ccccfc3ad93597fa7f5dc7a034f6___(void **this, _DWORD *a2)
{
  _DWORD *v3; // eax

  operator delete(this[1]);
  v3 = operator new(8u);
  if ( v3 )
  {
    *v3 = &off_1001C450;
    v3[1] = *a2;
  }
  else
  {
    v3 = 0;
  }
  this[1] = v3;
  return v3 != 0 ? 0 : -2147024882;
}
