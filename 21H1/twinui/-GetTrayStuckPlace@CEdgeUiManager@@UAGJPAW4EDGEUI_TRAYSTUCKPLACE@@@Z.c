/*
 * XREFs of ?GetTrayStuckPlace@CEdgeUiManager@@UAGJPAW4EDGEUI_TRAYSTUCKPLACE@@@Z @ 0x100B9D00
 * Callers:
 *     ?Position@CEdgeUiInput@@UAGJPBUtagRECT@@W4EDGEUI_LAYOUT_REASON@@_N@Z @ 0x100BF600 (-Position@CEdgeUiInput@@UAGJPBUtagRECT@@W4EDGEUI_LAYOUT_REASON@@_N@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall CEdgeUiManager::GetTrayStuckPlace(CEdgeUiManager *this, enum EDGEUI_TRAYSTUCKPLACE *a2)
{
  *(_DWORD *)a2 = *((_DWORD *)this + 68);
  return 0;
}
