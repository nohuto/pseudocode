/*
 * XREFs of ?_ShowElevationDialog@@YGJPAUHWND__@@@Z @ 0x69C4A6AD
 * Callers:
 *     __SaveLinkWithElevation@8 @ 0x69C4B4D9 (__SaveLinkWithElevation@8.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     _TaskDialogIndirect@16 @ 0x69CEE8D7 (_TaskDialogIndirect@16.c)
 */

HRESULT __thiscall _ShowElevationDialog(HWND this)
{
  HRESULT result; // eax
  size_t v3; // [esp-4h] [ebp-8Ch]
  TASKDIALOGCONFIG pTaskConfig; // [esp+10h] [ebp-78h] BYREF
  int pnRadioButton; // [esp+74h] [ebp-14h] BYREF
  int pnButton; // [esp+78h] [ebp-10h] BYREF
  _DWORD v7[2]; // [esp+7Ch] [ebp-Ch] BYREF

  v7[0] = 1;
  LODWORD(v3) = 96;
  pnButton = 0;
  pnRadioButton = 0;
  v7[1] = 50198;
  memset(&pTaskConfig, 0, v3);
  pTaskConfig.hInstance = g_hinst;
  pTaskConfig.pButtons = (const TASKDIALOG_BUTTON *)v7;
  pTaskConfig.cbSize = 96;
  pTaskConfig.dwCommonButtons = 8;
  pTaskConfig.dwFlags = 4096;
  pTaskConfig.hMainIcon = (HICON)65534;
  pTaskConfig.pszWindowTitle = (PCWSTR)50199;
  pTaskConfig.pszMainInstruction = (PCWSTR)50200;
  pTaskConfig.pszContent = (PCWSTR)50201;
  pTaskConfig.cButtons = 1;
  pTaskConfig.hwndParent = this;
  pTaskConfig.pfCallback = (PFTASKDIALOGCALLBACK)_ElevationDialogCallback;
  result = TaskDialogIndirect(&pTaskConfig, &pnButton, &pnRadioButton, 0);
  if ( result >= 0 )
    return pnButton != 1;
  return result;
}
