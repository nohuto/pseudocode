/*
 * XREFs of ?EnumImmersiveComponentOwnedWindows@ImmersiveOwnedWindowHelper@@YGHPAUHWND__@@J@Z @ 0x103E5100
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __userpurge ImmersiveOwnedWindowHelper::EnumImmersiveComponentOwnedWindows@<eax>(HWND hWnd, LPARAM a2)
{
  HWND v3; // edi
  HWND Window; // eax
  HWND Ancestor; // eax
  bool v6; // zf

  if ( hWnd == *(HWND *)a2 )
  {
    SetLastError(0);
    return 0;
  }
  else
  {
    if ( GetPropW(hWnd, L"ImmersiveComponentOwnedWindow") == HANDLE_FLAG_INHERIT )
    {
      v3 = hWnd;
      do
      {
        Window = GetWindow(v3, 4u);
        Ancestor = GetAncestor(Window, 2u);
        v3 = Ancestor;
        if ( !Ancestor )
          break;
        v6 = Ancestor == *(HWND *)a2;
        if ( Ancestor == *(HWND *)a2 )
          goto LABEL_9;
      }
      while ( GetPropW(Ancestor, L"ImmersiveComponentOwnedWindow") != HANDLE_FLAG_INHERIT );
      v6 = v3 == *(HWND *)a2;
LABEL_9:
      if ( v6 )
        SetWindowPos(
          hWnd,
          0,
          *(_DWORD *)(a2 + 4),
          *(_DWORD *)(a2 + 8),
          *(_DWORD *)(a2 + 12) - *(_DWORD *)(a2 + 4),
          *(_DWORD *)(a2 + 16) - *(_DWORD *)(a2 + 8),
          0x4014u);
    }
    return 1;
  }
}
