/*
 * XREFs of ?_ShowElevationDialog@CFilePropSheetPage@@AAEJPAUHWND__@@@Z @ 0x69B80D13
 * Callers:
 *     ?_ApplyFileAttributesRetainElevatedHelper@CFilePropSheetPage@@IAEHPBGPAUHWND__@@PAH@Z @ 0x69B757E7 (-_ApplyFileAttributesRetainElevatedHelper@CFilePropSheetPage@@IAEHPBGPAUHWND__@@PAH@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     _TaskDialogIndirect@16 @ 0x69CEE8D7 (_TaskDialogIndirect@16.c)
 */

HRESULT __thiscall CFilePropSheetPage::_ShowElevationDialog(CFilePropSheetPage *this, HWND a2)
{
  HRESULT result; // eax
  size_t v3; // [esp-4h] [ebp-88h]
  TASKDIALOGCONFIG pTaskConfig; // [esp+8h] [ebp-7Ch] BYREF
  int pnRadioButton; // [esp+6Ch] [ebp-18h] BYREF
  int pnButton; // [esp+70h] [ebp-14h] BYREF
  _DWORD v7[2]; // [esp+74h] [ebp-10h] BYREF

  LODWORD(v3) = 96;
  pnButton = 0;
  pnRadioButton = 0;
  v7[0] = 1;
  v7[1] = 50193;
  memset(&pTaskConfig, 0, v3);
  pTaskConfig.hInstance = g_hinst;
  pTaskConfig.pButtons = (const TASKDIALOG_BUTTON *)v7;
  pTaskConfig.cbSize = 96;
  pTaskConfig.hwndParent = a2;
  pTaskConfig.dwFlags = 4096;
  pTaskConfig.dwCommonButtons = 8;
  pTaskConfig.hMainIcon = (HICON)65534;
  pTaskConfig.pszWindowTitle = (PCWSTR)50194;
  pTaskConfig.pszMainInstruction = (PCWSTR)50195;
  pTaskConfig.pszContent = (PCWSTR)50196;
  pTaskConfig.cButtons = 1;
  pTaskConfig.pfCallback = (PFTASKDIALOGCALLBACK)_ElevationDialogCallback;
  result = TaskDialogIndirect(&pTaskConfig, &pnButton, &pnRadioButton, 0);
  if ( result >= 0 )
    return pnButton != 1 ? 0x800704C7 : 0;
  return result;
}
