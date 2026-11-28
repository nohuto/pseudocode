/*
 * XREFs of ?_CancelDrag@CEdgeUiInput@@AEAAJXZ @ 0x1801F4A40
 * Callers:
 *     ?_CancelMouseDrag@CEdgeUiInput@@AEAAJXZ @ 0x1801F4A98 (-_CancelMouseDrag@CEdgeUiInput@@AEAAJXZ.c)
 *     ?_CancelTouchDrag@CEdgeUiInput@@AEAAJXZ @ 0x1801F4B28 (-_CancelTouchDrag@CEdgeUiInput@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CEdgeUiInput::_CancelDrag(CEdgeUiInput *this)
{
  *((_DWORD *)this + 47) = -1;
  *((_DWORD *)this + 46) = -1;
  *((_WORD *)this + 72) = 0;
  *((_BYTE *)this + 146) = 0;
  if ( GetCapture() == *((HWND *)this + 17) )
    ReleaseCapture();
  return 0LL;
}
