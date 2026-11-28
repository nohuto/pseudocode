/*
 * XREFs of ?_OnKeyDown@CCalendarControl@@AAEJIJ@Z @ 0x69A22AB2
 * Callers:
 *     ?s_SubclassProc@CCalendarControl@@CGJPAUHWND__@@IIJIK@Z @ 0x69A23110 (-s_SubclassProc@CCalendarControl@@CGJPAUHWND__@@IIJIK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DefSubclassProc@16 @ 0x699652D5 (_DefSubclassProc@16.c)
 */

int __thiscall CCalendarControl::_OnKeyDown(CCalendarControl *this, HWND hWnd, UINT uMsg)
{
  int v4; // ebx
  int v5; // ecx
  int v6; // ecx
  int v7; // edi
  void (__thiscall *v8)(_DWORD, int, BOOL); // esi
  BOOL v10; // [esp-4h] [ebp-10h]
  WPARAM v11; // [esp+0h] [ebp-Ch]
  LPARAM _8; // [esp+8h] [ebp-4h]

  v4 = DefSubclassProc(hWnd, uMsg, v11, _8);
  if ( hWnd == (HWND)9 )
  {
    v7 = *((_DWORD *)this + 10);
    if ( v7 && *((_DWORD *)this + 61) )
    {
      v8 = *(void (__thiscall **)(_DWORD, int, BOOL))(*(_DWORD *)v7 + 24);
      v10 = GetKeyState(16) >= 0;
      v8(v8, v7, v10);
    }
  }
  else if ( hWnd == (HWND)13 )
  {
    v6 = *((_DWORD *)this + 10);
    if ( v6 && *((_DWORD *)this + 61) )
      (*(void (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v6 + 12))(*(_DWORD *)(*(_DWORD *)v6 + 12), v6, 0);
  }
  else if ( hWnd == (HWND)27 )
  {
    v5 = *((_DWORD *)this + 10);
    if ( v5 )
    {
      if ( *((_DWORD *)this + 61) )
        (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)v5 + 16))(
          *(_DWORD *)(*(_DWORD *)v5 + 16),
          *((_DWORD *)this + 10));
    }
  }
  return v4;
}
