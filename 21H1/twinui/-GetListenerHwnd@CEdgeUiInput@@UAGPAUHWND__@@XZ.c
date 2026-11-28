/*
 * XREFs of ?GetListenerHwnd@CEdgeUiInput@@UAGPAUHWND__@@XZ @ 0x100B9B50
 * Callers:
 *     ?UpdateEdgeWindowZorder@CEdgeUiManager@@UAGJXZ @ 0x100B99D0 (-UpdateEdgeWindowZorder@CEdgeUiManager@@UAGJXZ.c)
 * Callees:
 *     <none>
 */

HWND __stdcall CEdgeUiInput::GetListenerHwnd(CEdgeUiInput *this)
{
  return (HWND)*((_DWORD *)this + 15);
}
