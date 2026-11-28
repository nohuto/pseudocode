/*
 * XREFs of ?TaskbarRaised@CEdgeUiManager@@UAGJXZ @ 0x100A1030
 * Callers:
 *     <none>
 * Callees:
 *     ?_HideHint@CEdgeUiManager@@AAEX_N@Z @ 0x100A1048 (-_HideHint@CEdgeUiManager@@AAEX_N@Z.c)
 */

int __stdcall CEdgeUiManager::TaskbarRaised(CEdgeUiManager *this)
{
  CEdgeUiManager::_HideHint((CEdgeUiManager *)((char *)this - 68), 1);
  return 0;
}
