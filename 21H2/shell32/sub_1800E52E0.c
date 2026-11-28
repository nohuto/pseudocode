/*
 * XREFs of sub_1800E52E0 @ 0x1800E52E0
 * Callers:
 *     sub_1800E1050 @ 0x1800E1050 (sub_1800E1050.c)
 *     sub_1800E1D8C @ 0x1800E1D8C (sub_1800E1D8C.c)
 *     sub_1800E5320 @ 0x1800E5320 (sub_1800E5320.c)
 *     sub_1800E5498 @ 0x1800E5498 (sub_1800E5498.c)
 *     sub_18015AA10 @ 0x18015AA10 (sub_18015AA10.c)
 *     sub_18015AA20 @ 0x18015AA20 (sub_18015AA20.c)
 *     sub_18015AA30 @ 0x18015AA30 (sub_18015AA30.c)
 *     sub_18015AA40 @ 0x18015AA40 (sub_18015AA40.c)
 *     sub_18015AA50 @ 0x18015AA50 (sub_18015AA50.c)
 *     sub_18015AA60 @ 0x18015AA60 (sub_18015AA60.c)
 * Callees:
 *     sub_1800E55A0 @ 0x1800E55A0 (sub_1800E55A0.c)
 */

__int64 __fastcall sub_1800E52E0(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 16);
  if ( !v1 && a1 )
    sub_1800E55A0((LPVOID)a1);
  return v1;
}
