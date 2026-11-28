/*
 * XREFs of sub_180355A40 @ 0x180355A40
 * Callers:
 *     sub_18035329C @ 0x18035329C (sub_18035329C.c)
 * Callees:
 *     sub_180354C5C @ 0x180354C5C (sub_180354C5C.c)
 *     sub_180354D0C @ 0x180354D0C (sub_180354D0C.c)
 */

__int64 (__fastcall *__fastcall sub_180355A40(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5))(__int64, _QWORD, __int64, __int64)
{
  if ( a3 == 269 )
  {
    sub_180354D0C(a1);
  }
  else if ( a3 == 642 )
  {
    if ( a4 == 5 )
    {
      *(_BYTE *)(a1 + 704) |= 0x20u;
      sub_180354C5C(a1);
    }
    else if ( a4 == 4 )
    {
      *(_BYTE *)(a1 + 704) &= ~0x20u;
    }
  }
  return sub_180069978(a2, a3, a4, a5);
}
