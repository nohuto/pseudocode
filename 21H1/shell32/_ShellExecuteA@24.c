/*
 * XREFs of _ShellExecuteA@24 @ 0x69A399E0
 * Callers:
 *     <none>
 * Callees:
 *     _ShellExecuteExA@4 @ 0x69A39A50 (_ShellExecuteExA@4.c)
 */

HINSTANCE __stdcall ShellExecuteA(
        HWND hwnd,
        LPCSTR lpOperation,
        LPCSTR lpFile,
        LPCSTR lpParameters,
        LPCSTR lpDirectory,
        INT nShowCmd)
{
  ULONG v6; // esi
  SHELLEXECUTEINFOA pExecInfo; // [esp+8h] [ebp-3Ch] BYREF

  pExecInfo.hwnd = hwnd;
  pExecInfo.lpVerb = lpOperation;
  pExecInfo.lpFile = lpFile;
  pExecInfo.lpParameters = lpParameters;
  v6 = 5120;
  pExecInfo.lpDirectory = lpDirectory;
  pExecInfo.nShow = nShowCmd;
  pExecInfo.cbSize = 60;
  memset(&pExecInfo.hInstApp, 0, 0x1Cu);
  if ( !IsAppCompatModeEnabled(10) )
    v6 = 5376;
  pExecInfo.fMask = v6;
  ShellExecuteExA(&pExecInfo);
  return pExecInfo.hInstApp;
}
