/*
 * XREFs of sub_180339F14 @ 0x180339F14
 * Callers:
 *     sub_18033B87C @ 0x18033B87C (sub_18033B87C.c)
 * Callees:
 *     sub_18032CB24 @ 0x18032CB24 (sub_18032CB24.c)
 *     sub_180330808 @ 0x180330808 (sub_180330808.c)
 *     sub_18033A6DC @ 0x18033A6DC (sub_18033A6DC.c)
 *     sub_18033B798 @ 0x18033B798 (sub_18033B798.c)
 */

__int64 __fastcall sub_180339F14(__int64 a1, bool *a2, _BYTE *a3)
{
  double v3; // xmm1_8
  double v7; // xmm0_8
  double v8; // xmm1_8
  __int64 result; // rax

  v3 = *(double *)(a1 + 128);
  *a2 = 0;
  *a3 = 0;
  if ( v3 > 0.0 )
  {
    sub_180330808(a1);
    *(_QWORD *)(a1 + 144) = *(_QWORD *)(a1 + 136);
    v7 = sub_18033B798(a1);
    v8 = *(double *)(a1 + 144);
    *(double *)(a1 + 136) = v7;
    *a2 = v8 != v7;
    sub_18033A6DC(a1, a3);
    return sub_18032CB24(a1 + 880, *(_DWORD *)(a1 + 112), *(_DWORD *)(a1 + 116), *(double *)(a1 + 136));
  }
  return result;
}
