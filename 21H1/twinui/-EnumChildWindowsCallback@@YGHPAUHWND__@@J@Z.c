/*
 * XREFs of ?EnumChildWindowsCallback@@YGHPAUHWND__@@J@Z @ 0x101479B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __userpurge EnumChildWindowsCallback@<eax>(HWND hWnd, LPARAM a2)
{
  int v2; // edi
  int v3; // eax

  v2 = 0;
  *(_DWORD *)(a2 + 4) = 0;
  GetWindowThreadProcessId(hWnd, (LPDWORD)(a2 + 4));
  v3 = *(_DWORD *)(a2 + 4);
  if ( !v3 || v3 == *(_DWORD *)a2 )
    return 1;
  return v2;
}
