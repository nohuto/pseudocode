/*
 * XREFs of ?_OnBaseKeyDown@CPropertyControlBase@@AAEJPAUHWND__@@IIJ@Z @ 0x69BE7FA3
 * Callers:
 *     ?v_BaseWindowProc@CPropertyControlBase@@MAEJPAUHWND__@@IIJ@Z @ 0x69BE8730 (-v_BaseWindowProc@CPropertyControlBase@@MAEJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_SetDesiredState@CPropertyControlBase@@AAEXHH@Z @ 0x69BE8480 (-_SetDesiredState@CPropertyControlBase@@AAEXHH@Z.c)
 */

int __thiscall CPropertyControlBase::_OnBaseKeyDown(CPropertyControlBase *this, HWND hWnd, UINT Msg, WPARAM wParam)
{
  int v4; // edi
  int v5; // ebx
  void (__thiscall *v6)(_DWORD, int, bool); // esi
  SHORT KeyState; // ax
  LPARAM _0; // [esp+0h] [ebp-4h]

  v4 = 0;
  if ( (_DWORD)wParam == 9 )
  {
    v5 = *((_DWORD *)this + 10);
    if ( v5 )
    {
      v6 = *(void (__thiscall **)(_DWORD, int, bool))(*(_DWORD *)v5 + 24);
      KeyState = GetKeyState(16);
      v6(v6, v5, KeyState >= 0);
    }
  }
  else if ( (_DWORD)wParam == 13 || (_DWORD)wParam == 32 )
  {
    CPropertyControlBase::_SetDesiredState(this, 4, 4);
  }
  else
  {
    return DefWindowProcW(hWnd, Msg, wParam, _0);
  }
  return v4;
}
