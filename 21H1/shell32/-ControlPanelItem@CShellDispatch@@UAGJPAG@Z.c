/*
 * XREFs of ?ControlPanelItem@CShellDispatch@@UAGJPAG@Z @ 0x69CC9AB0
 * Callers:
 *     <none>
 * Callees:
 *     _ShellExecuteW@24 @ 0x69955350 (_ShellExecuteW@24.c)
 */

int __stdcall CShellDispatch::ControlPanelItem(CShellDispatch *this, LPCWSTR lpFile)
{
  int v3; // esi

  if ( !lpFile )
    return -2147024809;
  v3 = 0;
  if ( *((_DWORD *)this + 2) )
    return -2147024891;
  ShellExecuteW(0, 0, lpFile, 0, 0, 1);
  return v3;
}
