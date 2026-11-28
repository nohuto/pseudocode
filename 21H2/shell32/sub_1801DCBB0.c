/*
 * XREFs of sub_1801DCBB0 @ 0x1801DCBB0
 * Callers:
 *     sub_1801DE580 @ 0x1801DE580 (sub_1801DE580.c)
 * Callees:
 *     sub_18009FE84 @ 0x18009FE84 (sub_18009FE84.c)
 *     sub_18009FF08 @ 0x18009FF08 (sub_18009FF08.c)
 *     memset @ 0x18011552C (memset.c)
 */

__int64 __fastcall sub_1801DCBB0(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  *(_DWORD *)a1 = 1;
  *(_QWORD *)(a1 + 8) = *a2;
  *a2 = 0LL;
  *(_QWORD *)(a1 + 16) = *a3;
  *a3 = 0LL;
  *(_QWORD *)(a1 + 24) = a3[1];
  a3[1] = 0LL;
  memset((void *)(a1 + 40), 0, 0x108uLL);
  *(_QWORD *)(a1 + 32) = 0LL;
  sub_18009FF08(a1 + 40);
  sub_18009FE84(a1 + 232);
  return a1;
}
