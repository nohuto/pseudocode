/*
 * XREFs of ?_Initialize@COperationStatusTileProgressTimer@@AAEJXZ @ 0x69B26108
 * Callers:
 *     ?s_CreateInstance@COperationStatusTileProgressTimer@@SGJPAVElement@DirectUI@@PAPAV1@@Z @ 0x69B2D030 (-s_CreateInstance@COperationStatusTileProgressTimer@@SGJPAVElement@DirectUI@@PAPAV1@@Z.c)
 * Callees:
 *     ?_AlertTimerCore@COperationStatusTileProgressTimer@@AAEXNNINNI@Z @ 0x69B223B6 (-_AlertTimerCore@COperationStatusTileProgressTimer@@AAEXNNINNI@Z.c)
 *     ?_SetCalculatingMessage@COperationStatusTileProgressTimer@@AAEJXZ @ 0x69B29B7F (-_SetCalculatingMessage@COperationStatusTileProgressTimer@@AAEJXZ.c)
 */

int __thiscall COperationStatusTileProgressTimer::_Initialize(COperationStatusTileProgressTimer *this)
{
  unsigned int v3; // [esp+20h] [ebp-4h]

  *((_WORD *)this + 80) = 0;
  COperationStatusTileProgressTimer::_SetCalculatingMessage(this);
  COperationStatusTileProgressTimer::_AlertTimerCore(this, COERCE_DOUBLE(0x1400000014LL), 0.5, 0.1, 0.5, 0.1, v3);
  return 0;
}
