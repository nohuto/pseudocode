/*
 * XREFs of ?_AlertTimerCore@COperationStatusTileProgressTimer@@AAEXNNINNI@Z @ 0x69B223B6
 * Callers:
 *     ?_AlertTimer@COperationStatusTileProgressTimer@@AAEXW4AlertTimerOptions@1@@Z @ 0x69B22367 (-_AlertTimer@COperationStatusTileProgressTimer@@AAEXW4AlertTimerOptions@1@@Z.c)
 *     ?_Initialize@COperationStatusTileProgressTimer@@AAEJXZ @ 0x69B26108 (-_Initialize@COperationStatusTileProgressTimer@@AAEJXZ.c)
 *     ?_ResumeCore@COperationStatusTileProgressTimer@@AAEJW4ResumeFlags@1@@Z @ 0x69B297A3 (-_ResumeCore@COperationStatusTileProgressTimer@@AAEJW4ResumeFlags@1@@Z.c)
 * Callees:
 *     <none>
 */

void __userpurge COperationStatusTileProgressTimer::_AlertTimerCore(
        COperationStatusTileProgressTimer *this@<ecx>,
        double a2,
        double a3,
        double a4,
        double a5,
        double a6,
        unsigned int a7)
{
  *((_DWORD *)this + 20) = 0;
  *((_DWORD *)this + 21) = LODWORD(a2);
  *((double *)this + 11) = (a4 - a3) / (double)(unsigned int)(LODWORD(a2) - 1);
  *((double *)this + 9) = a3;
  *((_DWORD *)this + 30) = 0;
  *((_DWORD *)this + 2) = 0;
  *((_BYTE *)this + 157) = 0;
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 31) = HIDWORD(a2);
  *((_BYTE *)this + 152) = 1;
  *((double *)this + 16) = (a6 - a5) / (double)(unsigned int)(HIDWORD(a2) - 1);
  *((double *)this + 14) = a5;
}
