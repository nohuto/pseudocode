/*
 * XREFs of ?_ShowShutdownError@CProgressDialogUI@@AAEJXZ @ 0x69BC391A
 * Callers:
 *     ?_DialogProc@CProgressDialogUI@@AAEHPAUHWND__@@IIJ@Z @ 0x69BC1CA4 (-_DialogProc@CProgressDialogUI@@AAEHPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     _TaskDialogIndirect@16 @ 0x69CEE8D7 (_TaskDialogIndirect@16.c)
 */

HRESULT __thiscall CProgressDialogUI::_ShowShutdownError(CProgressDialogUI *this)
{
  size_t v3; // [esp-4h] [ebp-74h]
  TASKDIALOGCONFIG pTaskConfig; // [esp+8h] [ebp-68h] BYREF

  LODWORD(v3) = 92;
  pTaskConfig.cbSize = 96;
  memset(&pTaskConfig.hwndParent, 0, v3);
  pTaskConfig.hwndParent = (HWND)*((_DWORD *)this + 44);
  pTaskConfig.hInstance = g_hinst;
  pTaskConfig.dwFlags = 0;
  pTaskConfig.pszWindowTitle = (PCWSTR)32915;
  pTaskConfig.pszMainInstruction = (PCWSTR)32923;
  pTaskConfig.hMainIcon = (HICON)65534;
  pTaskConfig.pszContent = (PCWSTR)32924;
  return TaskDialogIndirect(&pTaskConfig, 0, 0, 0);
}
