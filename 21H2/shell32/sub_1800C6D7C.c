/*
 * XREFs of sub_1800C6D7C @ 0x1800C6D7C
 * Callers:
 *     sub_180033BF0 @ 0x180033BF0 (sub_180033BF0.c)
 *     sub_1800C6978 @ 0x1800C6978 (sub_1800C6978.c)
 *     sub_1800C69B8 @ 0x1800C69B8 (sub_1800C69B8.c)
 *     sub_1800C6B48 @ 0x1800C6B48 (sub_1800C6B48.c)
 *     sub_1800DB31C @ 0x1800DB31C (sub_1800DB31C.c)
 *     sub_1800E51CC @ 0x1800E51CC (sub_1800E51CC.c)
 *     sub_1800EC770 @ 0x1800EC770 (sub_1800EC770.c)
 *     sub_1800F5690 @ 0x1800F5690 (sub_1800F5690.c)
 *     sub_1800F7A64 @ 0x1800F7A64 (sub_1800F7A64.c)
 *     sub_1801087A0 @ 0x1801087A0 (sub_1801087A0.c)
 *     sub_18010B1F0 @ 0x18010B1F0 (sub_18010B1F0.c)
 *     sub_18010F894 @ 0x18010F894 (sub_18010F894.c)
 *     SHELL32_711 @ 0x18023BD80 (SHELL32_711.c)
 *     sub_18024DF5C @ 0x18024DF5C (sub_18024DF5C.c)
 *     sub_18025E2A0 @ 0x18025E2A0 (sub_18025E2A0.c)
 *     sub_1802AE7C0 @ 0x1802AE7C0 (sub_1802AE7C0.c)
 *     sub_1802CDCA0 @ 0x1802CDCA0 (sub_1802CDCA0.c)
 *     sub_1802D1030 @ 0x1802D1030 (sub_1802D1030.c)
 *     sub_1802D1428 @ 0x1802D1428 (sub_1802D1428.c)
 *     sub_1802D219C @ 0x1802D219C (sub_1802D219C.c)
 *     sub_1802DB9D8 @ 0x1802DB9D8 (sub_1802DB9D8.c)
 *     sub_1802EC40C @ 0x1802EC40C (sub_1802EC40C.c)
 *     sub_18035E5B0 @ 0x18035E5B0 (sub_18035E5B0.c)
 *     sub_1803609EC @ 0x1803609EC (sub_1803609EC.c)
 *     sub_1803D0360 @ 0x1803D0360 (sub_1803D0360.c)
 *     sub_1803D0C38 @ 0x1803D0C38 (sub_1803D0C38.c)
 *     sub_1803EABAC @ 0x1803EABAC (sub_1803EABAC.c)
 *     sub_180419AB0 @ 0x180419AB0 (sub_180419AB0.c)
 *     sub_18045D070 @ 0x18045D070 (sub_18045D070.c)
 *     sub_180464D60 @ 0x180464D60 (sub_180464D60.c)
 *     sub_180469E8C @ 0x180469E8C (sub_180469E8C.c)
 *     sub_180487EA0 @ 0x180487EA0 (sub_180487EA0.c)
 *     sub_1804B5694 @ 0x1804B5694 (sub_1804B5694.c)
 *     sub_1804B7B78 @ 0x1804B7B78 (sub_1804B7B78.c)
 *     sub_1804B7D48 @ 0x1804B7D48 (sub_1804B7D48.c)
 *     sub_1804BDC20 @ 0x1804BDC20 (sub_1804BDC20.c)
 *     sub_18050AA40 @ 0x18050AA40 (sub_18050AA40.c)
 *     sub_180533448 @ 0x180533448 (sub_180533448.c)
 *     sub_180543FC8 @ 0x180543FC8 (sub_180543FC8.c)
 *     sub_180548BFC @ 0x180548BFC (sub_180548BFC.c)
 *     sub_180548CD4 @ 0x180548CD4 (sub_180548CD4.c)
 *     sub_18057AB18 @ 0x18057AB18 (sub_18057AB18.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800C6D7C(_WORD *a1, __int64 a2, __int64 a3, unsigned __int64 a4)
{
  unsigned int v4; // r10d
  __int64 v5; // r9
  __int64 v6; // r8
  __int16 v7; // ax
  _WORD *v8; // rax

  v4 = 0;
  if ( (unsigned __int64)(a2 - 1) > 0x7FFFFFFE )
    v4 = -2147024809;
  if ( (v4 & 0x80000000) != 0 )
  {
    if ( !a2 )
      return v4;
LABEL_16:
    *a1 = 0;
    return v4;
  }
  if ( a4 > 0x7FFFFFFE )
  {
    v4 = -2147024809;
    goto LABEL_16;
  }
  if ( a2 )
  {
    v5 = a4 - a2;
    v6 = a3 - (_QWORD)a1;
    do
    {
      if ( !(v5 + a2) )
        break;
      v7 = *(_WORD *)((char *)a1 + v6);
      if ( !v7 )
        break;
      *a1++ = v7;
      --a2;
    }
    while ( a2 );
  }
  v8 = a1 - 1;
  if ( a2 )
    v8 = a1;
  v4 = a2 == 0 ? 0x8007007A : 0;
  *v8 = 0;
  return v4;
}
