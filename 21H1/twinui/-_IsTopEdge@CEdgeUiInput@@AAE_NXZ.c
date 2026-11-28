/*
 * XREFs of ?_IsTopEdge@CEdgeUiInput@@AAE_NXZ @ 0x100FCD2F
 * Callers:
 *     ?Position@CEdgeUiInput@@UAGJPBUtagRECT@@W4EDGEUI_LAYOUT_REASON@@_N@Z @ 0x100BF600 (-Position@CEdgeUiInput@@UAGJPBUtagRECT@@W4EDGEUI_LAYOUT_REASON@@_N@Z.c)
 *     ?_CreateInputWindow@CEdgeUiInput@@AAEJXZ @ 0x100FCC7C (-_CreateInputWindow@CEdgeUiInput@@AAEJXZ.c)
 *     ?_OnMouseDown@CEdgeUiInput@@AAEXUtagPOINT@@_N@Z @ 0x102368CB (-_OnMouseDown@CEdgeUiInput@@AAEXUtagPOINT@@_N@Z.c)
 *     ?_OnPointerUpdate@CEdgeUiInput@@AAEXIUtagPOINT@@@Z @ 0x1023709D (-_OnPointerUpdate@CEdgeUiInput@@AAEXIUtagPOINT@@@Z.c)
 * Callees:
 *     <none>
 */

bool __thiscall CEdgeUiInput::_IsTopEdge(CEdgeUiInput *this)
{
  return *((_DWORD *)this + 17) == 2 || *((_DWORD *)this + 17) == 8;
}
