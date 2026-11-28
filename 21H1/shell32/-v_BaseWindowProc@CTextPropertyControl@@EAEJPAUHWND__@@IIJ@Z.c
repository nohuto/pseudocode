/*
 * XREFs of ?v_BaseWindowProc@CTextPropertyControl@@EAEJPAUHWND__@@IIJ@Z @ 0x69B0F570
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?v_BaseWindowProc@CPropertyControlBase@@MAEJPAUHWND__@@IIJ@Z @ 0x69BE8730 (-v_BaseWindowProc@CPropertyControlBase@@MAEJPAUHWND__@@IIJ@Z.c)
 */

int __thiscall CTextPropertyControl::v_BaseWindowProc(
        CTextPropertyControl *this,
        HWND a2,
        UINT Msg,
        unsigned int a4,
        HWND hWnd)
{
  int WindowTextLengthW; // eax
  void (__thiscall *v7)(_DWORD, _DWORD, bool); // ecx

  if ( Msg == 273 && a4 == 50331904 && *((_DWORD *)this + 10) )
  {
    WindowTextLengthW = GetWindowTextLengthW(hWnd);
    v7 = *(void (__thiscall **)(_DWORD, _DWORD, bool))(**((_DWORD **)this + 10) + 40);
    v7(v7, *((_DWORD *)this + 10), WindowTextLengthW == 0);
  }
  return CPropertyControlBase::v_BaseWindowProc(this, a2, Msg, a4, (int)hWnd);
}
