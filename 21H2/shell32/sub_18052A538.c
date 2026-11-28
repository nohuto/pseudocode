/*
 * XREFs of sub_18052A538 @ 0x18052A538
 * Callers:
 *     sub_18052A68C @ 0x18052A68C (sub_18052A68C.c)
 * Callees:
 *     sub_180529370 @ 0x180529370 (sub_180529370.c)
 */

__int64 __fastcall sub_18052A538(__int64 a1)
{
  __int64 v1; // rcx

  sub_180529370(a1);
  *(_QWORD *)(v1 + 8) = off_1805D9C20;
  *(_QWORD *)v1 = off_1805F28B0;
  *(_QWORD *)(v1 + 16) = off_1805D9CE8;
  *(_QWORD *)(v1 + 24) = off_1805D9CC8;
  *(_QWORD *)(v1 + 32) = off_1805D9C00;
  *(_OWORD *)(v1 + 136) = 0LL;
  *(_OWORD *)(v1 + 152) = 0LL;
  *(_QWORD *)(v1 + 168) = 0LL;
  *(_QWORD *)(v1 + 176) = 0LL;
  *(_QWORD *)(v1 + 184) = 0LL;
  *(_QWORD *)(v1 + 192) = 0LL;
  *(_QWORD *)(v1 + 200) = 0LL;
  return v1;
}
