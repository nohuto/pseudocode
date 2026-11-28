/*
 * XREFs of ?_Show@CInsertDiscDialog@@AAEHPAUHWND__@@@Z @ 0x69BFF83F
 * Callers:
 *     ?IsValidMediaPresent@@YGHPAUHWND__@@HHH@Z @ 0x69BFF3B2 (-IsValidMediaPresent@@YGHPAUHWND__@@HHH@Z.c)
 * Callees:
 *     _ShellConstructMessageStringW @ 0x698BEC27 (_ShellConstructMessageStringW.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?GetDrivePathForDisplay@@YGJHPAGI@Z @ 0x69A29B04 (-GetDrivePathForDisplay@@YGJHPAGI@Z.c)
 *     ?GetStockIcon@@YGJW4SHSTOCKICONID@@IPAPAUHICON__@@@Z @ 0x69AA0CBE (-GetStockIcon@@YGJW4SHSTOCKICONID@@IPAPAUHICON__@@@Z.c)
 *     ?_AppendHelpLink@CInsertDiscDialog@@AAEPAGPBG@Z @ 0x69BFF49B (-_AppendHelpLink@CInsertDiscDialog@@AAEPAGPBG@Z.c)
 *     _TaskDialogIndirect@16 @ 0x69CEE8D7 (_TaskDialogIndirect@16.c)
 */

UINT __thiscall CInsertDiscDialog::_Show(CInsertDiscDialog *this, HWND a2)
{
  const unsigned __int16 *v3; // eax
  void *v4; // edi
  unsigned __int16 *appended; // esi
  HICON v6; // ecx
  UINT cxWidth; // esi
  TASKDIALOG_FLAGS dwFlags; // eax
  size_t v10; // [esp-4h] [ebp-88h]
  unsigned __int16 *v11; // [esp+0h] [ebp-84h]
  unsigned int v12; // [esp+0h] [ebp-84h]
  unsigned int v13; // [esp+4h] [ebp-80h]
  HICON *v14; // [esp+4h] [ebp-80h]
  TASKDIALOGCONFIG pTaskConfig; // [esp+10h] [ebp-74h] BYREF
  WCHAR v16[4]; // [esp+74h] [ebp-10h] BYREF

  GetDrivePathForDisplay(v16, *(_DWORD *)this, (int)this, v11, v13);
  if ( *((_DWORD *)this + 4) )
    v3 = (const unsigned __int16 *)ShellConstructMessageStringW((int)g_hinst, 12585, v16);
  else
    v3 = (const unsigned __int16 *)ShellConstructMessageStringW((int)g_hinst, 50128, v16);
  v4 = (void *)v3;
  appended = CInsertDiscDialog::_AppendHelpLink(this, v3);
  if ( appended )
  {
    LocalFree(v4);
    v4 = appended;
  }
  GetStockIcon(0x100u, SIID_MEDIABLANKCD, (HICON *)this + 7, v12, v14);
  LODWORD(v10) = 96;
  memset(&pTaskConfig, 0, v10);
  v6 = (HICON)*((_DWORD *)this + 7);
  pTaskConfig.hwndParent = a2;
  pTaskConfig.cbSize = 96;
  pTaskConfig.hInstance = g_hinst;
  pTaskConfig.dwCommonButtons = 8;
  cxWidth = 2;
  if ( v6 )
  {
    dwFlags = 2;
    pTaskConfig.hMainIcon = v6;
  }
  else
  {
    dwFlags = pTaskConfig.dwFlags;
  }
  pTaskConfig.pszMainInstruction = (PCWSTR)50125;
  pTaskConfig.dwFlags = dwFlags | 1;
  pTaskConfig.pszWindowTitle = (PCWSTR)(*((_DWORD *)this + 4) != 0 ? 12560 : 12611);
  if ( v4 )
    pTaskConfig.pszContent = (PCWSTR)v4;
  pTaskConfig.pfCallback = (PFTASKDIALOGCALLBACK)CInsertDiscDialog::s_InsertDiscDialogCallbackProc;
  LODWORD(pTaskConfig.lpCallbackData) = this;
  if ( TaskDialogIndirect(&pTaskConfig, (int *)&pTaskConfig.cxWidth, 0, 0) >= 0 )
    cxWidth = pTaskConfig.cxWidth;
  LocalFree(v4);
  return cxWidth;
}
