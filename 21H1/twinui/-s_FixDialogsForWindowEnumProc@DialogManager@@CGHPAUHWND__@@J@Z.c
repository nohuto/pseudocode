/*
 * XREFs of ?s_FixDialogsForWindowEnumProc@DialogManager@@CGHPAUHWND__@@J@Z @ 0x100A5FC0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

BOOL __userpurge DialogManager::s_FixDialogsForWindowEnumProc@<eax>(HWND hWnd, LPARAM a2)
{
  HWND v3; // esi
  void (__thiscall *v4)(_DWORD, int, HWND, HWND); // ecx

  if ( GetPropW(hWnd, L"Shell_Dialog_Window_Prop") )
  {
    v3 = *(HWND *)(a2 + 4);
    if ( GetWindow(hWnd, 4u) == v3 )
    {
      v4 = *(void (__thiscall **)(_DWORD, int, HWND, HWND))(*(_DWORD *)(*(_DWORD *)a2 + 52) + 12);
      v4(v4, *(_DWORD *)a2 + 52, hWnd, v3);
      (*(void (__thiscall **)(_DWORD, int, HWND))(*(_DWORD *)(*(_DWORD *)a2 + 52) + 24))(
        *(_DWORD *)(*(_DWORD *)(*(_DWORD *)a2 + 52) + 24),
        *(_DWORD *)a2 + 52,
        hWnd);
    }
  }
  return 1;
}
