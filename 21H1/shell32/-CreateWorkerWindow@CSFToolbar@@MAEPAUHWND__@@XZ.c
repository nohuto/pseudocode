/*
 * XREFs of ?CreateWorkerWindow@CSFToolbar@@MAEPAUHWND__@@XZ @ 0x69CD7280
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

HWND __thiscall CSFToolbar::CreateWorkerWindow(CSFToolbar *this)
{
  HWND result; // eax
  int v3; // edi
  int v4; // eax

  result = (HWND)*((_DWORD *)this + 61);
  if ( !result )
  {
    v3 = *((_DWORD *)this + 41);
    v4 = (*(int (__thiscall **)(CSFToolbar *))(*(_DWORD *)this + 60))(this);
    result = (HWND)SHCreateWorkerWindowW(HiddenWndProc, v4, 128, 0x80000000, 0, v3);
    *((_DWORD *)this + 61) = result;
  }
  return result;
}
