/*
 * XREFs of ?_CalculateRate@COperationStatusTileRateCalculator@@AAEN_K000000PAN@Z @ 0x69B228B3
 * Callers:
 *     ?_CalculateCore@COperationStatusTileRateCalculator@@AAEJ_K00000PAN1@Z @ 0x69B226C6 (-_CalculateCore@COperationStatusTileRateCalculator@@AAEJ_K00000PAN1@Z.c)
 * Callees:
 *     __ftol2 @ 0x699A8400 (__ftol2.c)
 *     ?s_GetRateIntervalCompletionDelta@COperationStatusTileRateCalculator@@CGNW4RateTypes@1@_K111@Z @ 0x69B2D389 (-s_GetRateIntervalCompletionDelta@COperationStatusTileRateCalculator@@CGNW4RateTypes@1@_K111@Z.c)
 *     ?s_IsTrailingRate@COperationStatusTileRateCalculator@@CG_NW4RateTypes@1@_K11111@Z @ 0x69B2D431 (-s_IsTrailingRate@COperationStatusTileRateCalculator@@CG_NW4RateTypes@1@_K11111@Z.c)
 *     _McTemplateU0xggg_EtwEventWriteTransfer@40 @ 0x69B2D6AC (_McTemplateU0xggg_EtwEventWriteTransfer@40.c)
 */

double __thiscall COperationStatusTileRateCalculator::_CalculateRate(
        COperationStatusTileRateCalculator *this,
        unsigned __int64 a2,
        unsigned __int64 a3,
        unsigned __int64 a4,
        unsigned __int64 a5,
        unsigned __int64 a6,
        unsigned __int64 a7,
        unsigned __int64 a8,
        double *a9)
{
  char v10; // bl
  unsigned int v11; // edx
  double RateIntervalCompletionDelta; // st7
  unsigned __int64 v13; // kr10_8
  unsigned __int64 v14; // kr18_8
  double v15; // st7
  double v16; // st5
  int v17; // eax
  unsigned int v18; // ecx
  int v19; // eax
  unsigned __int64 v20; // st7
  unsigned int v21; // edx
  unsigned __int64 v22; // st5
  bool v23; // zf
  double v24; // st6
  unsigned __int64 v26; // [esp+0h] [ebp-44h]
  unsigned __int64 v27; // [esp+8h] [ebp-3Ch]
  double v28; // [esp+10h] [ebp-34h]
  double v29; // [esp+24h] [ebp-20h]
  double v30; // [esp+24h] [ebp-20h]
  char v31; // [esp+38h] [ebp-Ch]
  int v32; // [esp+3Ch] [ebp-8h]
  unsigned int v33; // [esp+40h] [ebp-4h]

  v10 = 0;
  v32 = *((_DWORD *)this + 10);
  v29 = (double)(a2 - *((_QWORD *)this + 4)) * 0.001;
  RateIntervalCompletionDelta = COperationStatusTileRateCalculator::s_GetRateIntervalCompletionDelta(
                                  v32,
                                  a3,
                                  HIDWORD(a3),
                                  *((_DWORD *)this + 2),
                                  *((_DWORD *)this + 3),
                                  a5,
                                  HIDWORD(a5),
                                  *((_DWORD *)this + 4),
                                  *((_DWORD *)this + 5));
  v33 = 0;
  if ( RateIntervalCompletionDelta >= 9.223372036854776e18 )
  {
    RateIntervalCompletionDelta = RateIntervalCompletionDelta - 9.223372036854776e18;
    if ( RateIntervalCompletionDelta < 9.223372036854776e18 )
      v33 = v11;
  }
  v31 = (unsigned __int64)RateIntervalCompletionDelta;
  v13 = __PAIR64__(v33, 0) + (unsigned __int64)RateIntervalCompletionDelta;
  if ( a7 <= *((_QWORD *)this + 3) )
    v14 = 0LL;
  else
    v14 = a7 - *((_QWORD *)this + 3);
  v15 = (double)v13 / v29;
  v16 = (double)v14 / v29;
  if ( (unsigned __int8)COperationStatusTileRateCalculator::s_IsTrailingRate(
                          v32,
                          a3,
                          HIDWORD(a3),
                          a4,
                          HIDWORD(a4),
                          a5,
                          HIDWORD(a5),
                          a6,
                          HIDWORD(a6),
                          a7,
                          HIDWORD(a7),
                          a8,
                          HIDWORD(a8)) )
    v15 = *((double *)this + 6);
  v17 = *((_DWORD *)this + 166);
  v18 = 37;
  *((double *)this + 44) = v15 - *((double *)this + v17 + 7) + *((double *)this + 44);
  *((double *)this + v17 + 7) = v15;
  v19 = *((_DWORD *)this + 166);
  *((double *)this + 82) = v16 - *((double *)this + v19 + 45) + *((double *)this + 82);
  *(double *)&v20 = v29;
  *((double *)this + v19 + 45) = v16;
  v21 = (*((_DWORD *)this + 166) + 1) % 0x25u;
  *((_DWORD *)this + 166) = v21;
  if ( *((_BYTE *)this + 668) || !v21 )
    v10 = 1;
  *((_BYTE *)this + 668) = v10;
  if ( !v10 )
    v18 = v21;
  v30 = (double)v18;
  v22 = *((unsigned __int64 *)this + 44);
  *((double *)this + 6) = *(double *)&v22 / v30;
  v23 = (byte_69D46942 & 0x10) == 0;
  v24 = *(double *)&v22 / v30;
  *a9 = *((double *)this + 82) / v30;
  if ( v23 )
    return v24;
  v28 = v24;
  v27 = v22;
  v26 = v20;
  McTemplateU0xggg_EtwEventWriteTransfer(
    v31,
    HIDWORD(v13),
    v26,
    HIDWORD(v20),
    v27,
    HIDWORD(v22),
    SLOBYTE(v28),
    HIDWORD(*(unsigned __int64 *)&v24));
  return *((double *)this + 6);
}
