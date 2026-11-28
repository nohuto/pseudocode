/*
 * XREFs of sub_180123608 @ 0x180123608
 * Callers:
 *     sub_1801236C4 @ 0x1801236C4 (sub_1801236C4.c)
 * Callees:
 *     sub_180041C94 @ 0x180041C94 (sub_180041C94.c)
 *     sub_18005FD40 @ 0x18005FD40 (sub_18005FD40.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 */

__int64 *__fastcall sub_180123608(__int64 *a1, __int64 a2, __int64 a3)
{
  _OWORD *v6; // rax
  _OWORD *v7; // rbx

  *a1 = 0LL;
  v6 = sub_180114470(0x30uLL);
  v7 = v6;
  if ( v6 )
  {
    sub_180041C94((__int64)v6);
    v7[1] = *(_OWORD *)a3;
    *((_QWORD *)v7 + 4) = *(_QWORD *)(a3 + 16);
    *(_QWORD *)v7 = &off_1805C9808;
    *((_QWORD *)v7 + 5) = a2;
    if ( *a1 )
      sub_18005FD40(*a1);
    *a1 = (__int64)v7;
  }
  return a1;
}
