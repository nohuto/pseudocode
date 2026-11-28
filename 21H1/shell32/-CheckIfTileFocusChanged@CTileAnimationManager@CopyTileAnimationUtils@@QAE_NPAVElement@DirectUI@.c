/*
 * XREFs of ?CheckIfTileFocusChanged@CTileAnimationManager@CopyTileAnimationUtils@@QAE_NPAVElement@DirectUI@@@Z @ 0x69C201EC
 * Callers:
 *     ?_ProcessEventTerminateAnimation@COperationStatusTile@@AAE_NPAUEvent@DirectUI@@PA_N@Z @ 0x69B28D10 (-_ProcessEventTerminateAnimation@COperationStatusTile@@AAE_NPAUEvent@DirectUI@@PA_N@Z.c)
 * Callees:
 *     <none>
 */

bool __thiscall CopyTileAnimationUtils::CTileAnimationManager::CheckIfTileFocusChanged(
        CopyTileAnimationUtils::CTileAnimationManager *this,
        struct DirectUI::Element *a2)
{
  int v2; // ecx
  bool result; // al

  v2 = *((_DWORD *)this + 1);
  result = 0;
  if ( v2 && a2 )
    return !*(_BYTE *)(v2 + 64) || *(_DWORD *)(v2 + 60) != (_DWORD)a2;
  return result;
}
