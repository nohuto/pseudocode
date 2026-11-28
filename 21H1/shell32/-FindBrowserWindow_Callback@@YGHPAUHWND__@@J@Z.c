/*
 * XREFs of ?FindBrowserWindow_Callback@@YGHPAUHWND__@@J@Z @ 0x69C65720
 * Callers:
 *     ?CloseWindow_Callback@@YGHPAUHWND__@@J@Z @ 0x69C65680 (-CloseWindow_Callback@@YGHPAUHWND__@@J@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _InitOnceExecuteOnce@16 @ 0x6997CFEC (_InitOnceExecuteOnce@16.c)
 *     _IsNamedWindow@8 @ 0x69BFECF4 (_IsNamedWindow@8.c)
 */

BOOL __userpurge FindBrowserWindow_Callback@<eax>(HWND hWnd, LPARAM a2)
{
  unsigned __int16 v2; // si
  DWORD dwProcessId; // [esp+Ch] [ebp-8h] BYREF

  InitOnceExecuteOnce(&stru_69D47EC0, lambda_71db62adf74a73742749a5bf7c9d27f3_::_lambda_invoker_stdcall_, 0, 0);
  v2 = g_atomCabinetClass;
  if ( (unsigned __int16)GetClassLongW(hWnd, -32) != v2 && !IsNamedWindow(hWnd, L"Shell_TrayWnd") )
    return 1;
  GetWindowThreadProcessId(hWnd, &dwProcessId);
  if ( dwProcessId != GetCurrentProcessId() )
    return 1;
  if ( (_DWORD)a2 )
    *(_DWORD *)a2 = 1;
  return 0;
}
