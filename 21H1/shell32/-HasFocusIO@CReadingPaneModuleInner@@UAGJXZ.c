/*
 * XREFs of ?HasFocusIO@CReadingPaneModuleInner@@UAGJXZ @ 0x69BEEF00
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?QueryWindowFocusFromPreviewer@CReadingPaneModuleHost@@QAEPAUHWND__@@XZ @ 0x69BEF47E (-QueryWindowFocusFromPreviewer@CReadingPaneModuleHost@@QAEPAUHWND__@@XZ.c)
 */

int __stdcall CReadingPaneModuleInner::HasFocusIO(CReadingPaneModuleInner *this)
{
  int v1; // ebx
  CReadingPaneModuleHost *v2; // ecx
  HWND v3; // ecx
  HWND hWnd; // [esp+8h] [ebp-4h]

  v1 = 1;
  v2 = (CReadingPaneModuleHost *)*((_DWORD *)this + 2);
  if ( v2 )
  {
    hWnd = CReadingPaneModuleHost::QueryWindowFocusFromPreviewer(v2);
    v3 = (HWND)(*(int (__thiscall **)(_DWORD))(**((_DWORD **)this + 2) + 180))(*((_DWORD *)this + 2));
    if ( hWnd == v3 || IsChild(v3, hWnd) )
      return 0;
  }
  return v1;
}
