/*
 * XREFs of ?_Initialize@COperationStatusTileProgressTimer@@AEAAJXZ @ 0x18033141C
 * Callers:
 *     ?s_CreateInstance@COperationStatusTileProgressTimer@@SAJPEAVElement@DirectUI@@PEAPEAV1@@Z @ 0x18033A92C (-s_CreateInstance@COperationStatusTileProgressTimer@@SAJPEAVElement@DirectUI@@PEAPEAV1@@Z.c)
 * Callees:
 *     ?_AlertTimerCore@COperationStatusTileProgressTimer@@AEAAXNNINNI@Z @ 0x18032C294 (-_AlertTimerCore@COperationStatusTileProgressTimer@@AEAAXNNINNI@Z.c)
 *     ?_SetCalculatingMessage@COperationStatusTileProgressTimer@@AEAAJXZ @ 0x1803363B8 (-_SetCalculatingMessage@COperationStatusTileProgressTimer@@AEAAJXZ.c)
 */

__int64 __fastcall COperationStatusTileProgressTimer::_Initialize(COperationStatusTileProgressTimer *this)
{
  *((_WORD *)this + 80) = 0;
  COperationStatusTileProgressTimer::_SetCalculatingMessage(this);
  COperationStatusTileProgressTimer::_AlertTimerCore(this, 0.5, 0.1, 20, 0.5, 0.1, 0x14u);
  return 0LL;
}
