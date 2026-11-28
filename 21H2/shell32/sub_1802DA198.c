/*
 * XREFs of sub_1802DA198 @ 0x1802DA198
 * Callers:
 *     sub_1802DA58C @ 0x1802DA58C (sub_1802DA58C.c)
 * Callees:
 *     sub_180041C94 @ 0x180041C94 (sub_180041C94.c)
 */

__int64 __fastcall sub_1802DA198(__int64 a1, __int64 a2)
{
  sub_180041C94(a1);
  *(_QWORD *)(a1 + 16) = 0LL;
  if ( a1 + 16 != a2 )
  {
    *(_QWORD *)(a1 + 16) = *(_QWORD *)a2;
    *(_QWORD *)a2 = 0LL;
  }
  *(_QWORD *)(a1 + 24) = *(_QWORD *)(a2 + 8);
  *(_QWORD *)(a2 + 8) = 0LL;
  *(_BYTE *)(a1 + 32) = 0;
  *(_BYTE *)(a2 + 16) = 1;
  *(_OWORD *)(a1 + 40) = *(_OWORD *)(a2 + 24);
  *(_QWORD *)a1 = &off_1805DB528;
  return a1;
}
