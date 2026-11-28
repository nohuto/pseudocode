/*
 * XREFs of sub_1805785B0 @ 0x1805785B0
 * Callers:
 *     sub_180577FDC @ 0x180577FDC (sub_180577FDC.c)
 *     sub_180578318 @ 0x180578318 (sub_180578318.c)
 * Callees:
 *     sub_1805785F8 @ 0x1805785F8 (sub_1805785F8.c)
 */

__int64 __fastcall sub_1805785B0(_WORD *a1, __int64 a2, __int64 a3)
{
  int v3; // r9d

  v3 = 0;
  if ( (unsigned __int64)(a2 - 1) > 0x7FFFFFFE )
    v3 = -1073741811;
  if ( v3 < 0 )
  {
    if ( a2 )
      *a1 = 0;
  }
  else
  {
    return (unsigned int)sub_1805785F8(a1, a2, a3, a3);
  }
  return (unsigned int)v3;
}
