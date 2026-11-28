/*
 * XREFs of ?_UpdateRefreshState@COperationStatusTileRateChart@@AAEX_K00000IIPA_NPAN@Z @ 0x69B2BB71
 * Callers:
 *     ?Update@COperationStatusTileRateChart@@QAEJ_K00000IIPAN@Z @ 0x69B21A53 (-Update@COperationStatusTileRateChart@@QAEJ_K00000IIPAN@Z.c)
 * Callees:
 *     __ftol2_sse @ 0x699A83C0 (__ftol2_sse.c)
 *     ?Calculate@COperationStatusTileRateCalculator@@QAEJ_K00000PAN1@Z @ 0x69B1C461 (-Calculate@COperationStatusTileRateCalculator@@QAEJ_K00000PAN1@Z.c)
 *     ?_IsInUpdatingState@COperationStatusTileRateChart@@AAE_NXZ @ 0x69B26F63 (-_IsInUpdatingState@COperationStatusTileRateChart@@AAE_NXZ.c)
 *     ?_ResetIntervalCore@COperationStatusTileRateCalculator@@AAEJ_K00@Z @ 0x69B2974A (-_ResetIntervalCore@COperationStatusTileRateCalculator@@AAEJ_K00@Z.c)
 *     ?_SetRateType@COperationStatusTileRateChart@@AAEJXZ @ 0x69B2A705 (-_SetRateType@COperationStatusTileRateChart@@AAEJXZ.c)
 */

void __thiscall COperationStatusTileRateChart::_UpdateRefreshState(
        COperationStatusTileRateChart *this,
        unsigned __int64 a2,
        unsigned __int64 a3,
        unsigned __int64 a4,
        unsigned __int64 a5,
        unsigned __int64 a6,
        unsigned __int64 a7,
        unsigned int a8,
        unsigned int a9,
        bool *a10,
        double *a11)
{
  bool v12; // bl
  ULONGLONG TickCount64; // kr00_8
  unsigned int v14; // esi
  int v15; // ebx
  int v16; // eax
  bool v17; // cf
  int v18; // ebx
  int v19; // esi
  ULONGLONG v20; // rax
  bool v21; // zf
  char v22; // [esp+1Bh] [ebp-1h]

  *a10 = 0;
  v12 = 0;
  v22 = 0;
  if ( a2 )
  {
    if ( a3 )
    {
      TickCount64 = GetTickCount64();
      if ( *((_QWORD *)this + 10) < TickCount64 )
      {
        if ( COperationStatusTileRateChart::_IsInUpdatingState(this) )
        {
          v14 = *((_DWORD *)this + 37);
          v15 = *((_DWORD *)this + 13);
          *((_DWORD *)this + 12) = v15;
          v16 = (int)((double)(v14 - 1) * ((double)a8 / 1000.0));
          if ( v16 < v14 )
          {
            *((_BYTE *)this + 96) = v16 < v15;
            if ( v16 > v15 || v16 < v15 )
            {
              *((_DWORD *)this + 13) = v16;
              if ( v16 <= 0 )
              {
                if ( v16 < v15 )
                {
                  *((_DWORD *)this + 16) = 0;
                  *((_DWORD *)this + 17) = 0;
                  *((_DWORD *)this + 18) = 0;
                  *((_DWORD *)this + 19) = 0;
                }
              }
              else
              {
                v17 = __CFADD__((*((_DWORD *)this + 16))++, 1);
                *((_DWORD *)this + 17) += v17;
              }
              v22 = 1;
              *((_DWORD *)this + 22) = a8;
              *((_DWORD *)this + 23) = 1000;
            }
          }
          v18 = HIDWORD(a6);
          v19 = a6;
          if ( COperationStatusTileRateCalculator::Calculate(
                 (COperationStatusTileRateChart *)((char *)this + 176),
                 a2,
                 a3,
                 a4,
                 a5,
                 a6,
                 a7,
                 (double *)this + 13,
                 a11) >= 0
            && *((double *)this + 13) > 0.0 )
          {
            v22 = 1;
            if ( *((int *)this + 13) > 0 )
              ++*((_QWORD *)this + 9);
          }
        }
        else
        {
          v20 = GetTickCount64();
          v18 = HIDWORD(a6);
          v19 = a6;
          COperationStatusTileRateCalculator::_ResetIntervalCore(
            (COperationStatusTileRateChart *)((char *)this + 176),
            a4,
            a6,
            v20);
        }
        *((_QWORD *)this + 10) = TickCount64;
        if ( a4 || v18 || v19 )
        {
          ++*((_QWORD *)this + 7);
          if ( *((_DWORD *)this + 14) == 1 && !*((_DWORD *)this + 15) )
            COperationStatusTileRateChart::_SetRateType(this);
        }
        v12 = v22;
      }
    }
  }
  v21 = *((_BYTE *)this + 144) == 0;
  *a10 = v12;
  if ( v21 && (*((_DWORD *)this + 17) || *((_DWORD *)this + 16)) )
    *((_BYTE *)this + 144) = 1;
}
