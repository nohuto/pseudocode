/*
 * XREFs of ?_CancelDrag@CEdgeUiInput@@AAEJXZ @ 0x10236398
 * Callers:
 *     ?_CancelMouseDrag@CEdgeUiInput@@AAEJXZ @ 0x102363C3 (-_CancelMouseDrag@CEdgeUiInput@@AAEJXZ.c)
 *     ?_CancelTouchDrag@CEdgeUiInput@@AAEJXZ @ 0x1023642E (-_CancelTouchDrag@CEdgeUiInput@@AAEJXZ.c)
 * Callees:
 *     <none>
 */

int __thiscall CEdgeUiInput::_CancelDrag(CEdgeUiInput *this)
{
  *((_DWORD *)this + 27) = -1;
  *((_DWORD *)this + 26) = -1;
  *((_WORD *)this + 38) = 0;
  *((_BYTE *)this + 78) = 0;
  if ( GetCapture() == *((HWND *)this + 18) )
    ReleaseCapture();
  return 0;
}
