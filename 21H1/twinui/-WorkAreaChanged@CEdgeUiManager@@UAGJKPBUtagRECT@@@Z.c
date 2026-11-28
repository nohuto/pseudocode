/*
 * XREFs of ?WorkAreaChanged@CEdgeUiManager@@UAGJKPBUtagRECT@@@Z @ 0x101246B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_LayoutEdgeUiInputs@CEdgeUiManager@@AAEJW4EDGEUI_LAYOUT_REASON@@@Z @ 0x100BF176 (-_LayoutEdgeUiInputs@CEdgeUiManager@@AAEJW4EDGEUI_LAYOUT_REASON@@@Z.c)
 */

int __stdcall CEdgeUiManager::WorkAreaChanged(CEdgeUiManager *this, unsigned int a2, const struct tagRECT *a3)
{
  int result; // eax

  result = 0;
  if ( *((_DWORD *)this + 13) && (a2 == 10 || a2 == 7) )
    return CEdgeUiManager::_LayoutEdgeUiInputs((int)this - 56, 4);
  return result;
}
