/*
 * XREFs of ?_CalculateCore@COperationStatusTileRateCalculator@@AAEJ_K00000PAN1@Z @ 0x69B226C6
 * Callers:
 *     ?Calculate@COperationStatusTileRateCalculator@@QAEJ_K00000PAN1@Z @ 0x69B1C461 (-Calculate@COperationStatusTileRateCalculator@@QAEJ_K00000PAN1@Z.c)
 * Callees:
 *     ?_CalculateRate@COperationStatusTileRateCalculator@@AAEN_K000000PAN@Z @ 0x69B228B3 (-_CalculateRate@COperationStatusTileRateCalculator@@AAEN_K000000PAN@Z.c)
 */

int __thiscall COperationStatusTileRateCalculator::_CalculateCore(
        COperationStatusTileRateCalculator *this,
        unsigned __int64 a2,
        unsigned __int64 a3,
        unsigned __int64 a4,
        unsigned __int64 a5,
        unsigned __int64 a6,
        unsigned __int64 a7,
        double *a8,
        double *a9)
{
  ULONGLONG TickCount64; // kr00_8
  int v11; // edi
  unsigned int v12; // edx
  unsigned int v13; // ecx
  bool v14; // cf

  *a8 = 0.0;
  *a9 = 0.0;
  TickCount64 = GetTickCount64();
  if ( *((_QWORD *)this + 4) >= TickCount64 )
    return -2147418113;
  v11 = 0;
  if ( !*((_DWORD *)this + 10) )
    return -2147418113;
  if ( a4 )
  {
    v12 = HIDWORD(a6);
    v13 = a6;
LABEL_7:
    if ( *(_QWORD *)this )
      *a8 = COperationStatusTileRateCalculator::_CalculateRate(
              this,
              TickCount64,
              a4,
              a5,
              __PAIR64__(v12, v13),
              a7,
              a2,
              a3,
              a9);
    goto LABEL_9;
  }
  v12 = HIDWORD(a6);
  v13 = a6;
  if ( a6 )
    goto LABEL_7;
LABEL_9:
  v14 = __CFADD__((*(_DWORD *)this)++, 1);
  *((_DWORD *)this + 2) = a4;
  *((_DWORD *)this + 1) += v14;
  *((_DWORD *)this + 3) = HIDWORD(a4);
  *((_QWORD *)this + 2) = a6;
  *((_QWORD *)this + 3) = a2;
  *((_QWORD *)this + 4) = TickCount64;
  return v11;
}
