/*
 * XREFs of ?_ShowElevationDialog@CMtPtLocal@@AAEJXZ @ 0x69B58F13
 * Callers:
 *     ?SetLabel@CMtPtLocal@@UAEJPAUHWND__@@PBG@Z @ 0x69B57D20 (-SetLabel@CMtPtLocal@@UAEJPAUHWND__@@PBG@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?get@Shell32Instance@@QAEPAUHINSTANCE__@@XZ @ 0x69A632C1 (-get@Shell32Instance@@QAEPAUHINSTANCE__@@XZ.c)
 *     _TaskDialogIndirect@16 @ 0x69CEE8D7 (_TaskDialogIndirect@16.c)
 */

int __thiscall CMtPtLocal::_ShowElevationDialog(CMtPtLocal *this)
{
  int v1; // ebx
  size_t v3; // [esp-4h] [ebp-98h]
  HMODULE hLibModule; // [esp+10h] [ebp-84h] BYREF
  TASKDIALOGCONFIG pTaskConfig; // [esp+14h] [ebp-80h] BYREF
  int pnButton; // [esp+78h] [ebp-1Ch] BYREF
  _DWORD v7[5]; // [esp+7Ch] [ebp-18h] BYREF
  int v8; // [esp+90h] [ebp-4h]

  v7[1] = 50177;
  pnButton = 0;
  pTaskConfig.cxWidth = 0;
  v7[0] = 1;
  hLibModule = 0;
  LODWORD(v3) = 96;
  v8 = 0;
  memset(&pTaskConfig, 0, v3);
  pTaskConfig.cbSize = 96;
  pTaskConfig.hInstance = Shell32Instance::get(&hLibModule);
  pTaskConfig.pButtons = (const TASKDIALOG_BUTTON *)v7;
  pTaskConfig.dwCommonButtons = 8;
  pTaskConfig.hMainIcon = (HICON)65534;
  pTaskConfig.pszWindowTitle = (PCWSTR)50178;
  pTaskConfig.pszMainInstruction = (PCWSTR)50179;
  pTaskConfig.pszContent = (PCWSTR)50180;
  pTaskConfig.cButtons = 1;
  pTaskConfig.pfCallback = (PFTASKDIALOGCALLBACK)_ElevationDialogCallback;
  v1 = TaskDialogIndirect(&pTaskConfig, &pnButton, (int *)&pTaskConfig.cxWidth, 0);
  if ( v1 >= 0 )
    v1 = pnButton != 1;
  v8 = 1;
  if ( hLibModule )
    FreeLibrary(hLibModule);
  return v1;
}
