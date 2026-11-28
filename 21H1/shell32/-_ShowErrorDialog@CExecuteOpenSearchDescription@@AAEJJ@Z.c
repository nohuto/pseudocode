/*
 * XREFs of ?_ShowErrorDialog@CExecuteOpenSearchDescription@@AAEJJ@Z @ 0x69C9C2F1
 * Callers:
 *     ?Execute@CExecuteOpenSearchDescription@@UAGJXZ @ 0x69C9B8C0 (-Execute@CExecuteOpenSearchDescription@@UAGJXZ.c)
 * Callees:
 *     _SHActivateContext@4 @ 0x69952993 (_SHActivateContext@4.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     _TaskDialogIndirect@16 @ 0x69CEE8D7 (_TaskDialogIndirect@16.c)
 */

HRESULT __thiscall CExecuteOpenSearchDescription::_ShowErrorDialog(CExecuteOpenSearchDescription *this, int a2)
{
  HRESULT v3; // esi
  size_t v5; // [esp-4h] [ebp-74h]
  ULONG_PTR v6; // [esp-4h] [ebp-74h]
  TASKDIALOGCONFIG pTaskConfig; // [esp+8h] [ebp-68h] BYREF

  LODWORD(v5) = 96;
  memset(&pTaskConfig, 0, v5);
  pTaskConfig.hwndParent = (HWND)*((_DWORD *)this + 18);
  pTaskConfig.hInstance = g_hinst;
  pTaskConfig.cbSize = 96;
  pTaskConfig.dwFlags = 4104;
  pTaskConfig.dwCommonButtons = 1;
  pTaskConfig.pszWindowTitle = (PCWSTR)50096;
  pTaskConfig.pszMainInstruction = (PCWSTR)50100;
  pTaskConfig.pszContent = (PCWSTR)((a2 != -2147316576) + 50101);
  pTaskConfig.hMainIcon = (HICON)65534;
  pTaskConfig.cxWidth = 0;
  SHActivateContext((ULONG_PTR *)&pTaskConfig.cxWidth);
  v3 = TaskDialogIndirect(&pTaskConfig, 0, 0, 0);
  if ( pTaskConfig.cxWidth )
  {
    LODWORD(v6) = pTaskConfig.cxWidth;
    DeactivateActCtx(0, v6);
  }
  return v3;
}
