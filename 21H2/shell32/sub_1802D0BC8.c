/*
 * XREFs of sub_1802D0BC8 @ 0x1802D0BC8
 * Callers:
 *     sub_1802D1428 @ 0x1802D1428 (sub_1802D1428.c)
 *     sub_180358F60 @ 0x180358F60 (sub_180358F60.c)
 *     sub_1805317CC @ 0x1805317CC (sub_1805317CC.c)
 * Callees:
 *     sub_1801DA540 @ 0x1801DA540 (sub_1801DA540.c)
 */

__int64 __fastcall sub_1802D0BC8(_WORD *a1, __int64 a2, __int64 a3, unsigned __int64 a4)
{
  signed int v4; // r10d
  __int64 v6; // rcx
  _WORD *i; // rax
  __int64 v8; // rax

  v4 = 0;
  if ( (unsigned __int64)(a2 - 1) > 0x7FFFFFFE )
    v4 = -2147024809;
  if ( v4 < 0 )
    goto LABEL_9;
  v6 = a2;
  for ( i = a1; v6; --v6 )
  {
    if ( !*i )
      break;
    ++i;
  }
  v4 = v6 == 0 ? 0x80070057 : 0;
  if ( v6 )
    v8 = a2 - v6;
  else
LABEL_9:
    v8 = 0LL;
  if ( v4 >= 0 )
  {
    if ( a4 <= 0x7FFFFFFE )
      return (unsigned int)sub_1801DA540(&a1[v8], a2 - v8, a3, a3, a4);
    else
      return (unsigned int)-2147024809;
  }
  return (unsigned int)v4;
}
