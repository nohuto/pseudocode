/*
 * XREFs of ??_GSimpleTimer@DirectUI@@QAEPAXI@Z @ 0x69B1C1C8
 * Callers:
 *     ?_DestroyAnimationTimer@COperationStatusService@@AAEXXZ @ 0x69B23C5C (-_DestroyAnimationTimer@COperationStatusService@@AAEXXZ.c)
 *     ?_InitAnimation@COperationStatusService@@AAEJXZ @ 0x69B25DF8 (-_InitAnimation@COperationStatusService@@AAEJXZ.c)
 *     ?_Uninitialize@COperationStatusTileRateChart@@AAEXXZ @ 0x69B2B377 (-_Uninitialize@COperationStatusTileRateChart@@AAEXXZ.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ?Stop@SimpleTimer@DirectUI@@QAE_NXZ @ 0x69B21906 (-Stop@SimpleTimer@DirectUI@@QAE_NXZ.c)
 */

void **__thiscall DirectUI::SimpleTimer::`scalar deleting destructor'(void **this, unsigned int a2)
{
  DirectUI::SimpleTimer::Stop((DirectUI::SimpleTimer *)this);
  operator delete(this[1]);
  operator delete(this);
  return this;
}
