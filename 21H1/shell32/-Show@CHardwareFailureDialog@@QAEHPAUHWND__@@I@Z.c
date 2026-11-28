/*
 * XREFs of ?Show@CHardwareFailureDialog@@QAEHPAUHWND__@@I@Z @ 0x69BFE671
 * Callers:
 *     ?FormatCallback@CUdfFormatter@@AAEEW4_FMIFS_PACKET_TYPE@@KPAX@Z @ 0x69BFE319 (-FormatCallback@CUdfFormatter@@AAEEW4_FMIFS_PACKET_TYPE@@KPAX@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     _TaskDialogIndirect@16 @ 0x69CEE8D7 (_TaskDialogIndirect@16.c)
 */

UINT __thiscall CHardwareFailureDialog::Show(CHardwareFailureDialog *this, HWND a2, unsigned __int16 a3)
{
  int v3; // ebx
  size_t v6; // [esp-4h] [ebp-7Ch]
  TASKDIALOGCONFIG pTaskConfig; // [esp+10h] [ebp-68h] BYREF

  v3 = 7;
  LODWORD(v6) = 96;
  memset(&pTaskConfig, 0, v6);
  pTaskConfig.hInstance = g_hinst;
  pTaskConfig.pszMainInstruction = (PCWSTR)a3;
  pTaskConfig.hwndParent = a2;
  pTaskConfig.cbSize = 96;
  pTaskConfig.dwFlags = 1;
  pTaskConfig.dwCommonButtons = 6;
  pTaskConfig.pszWindowTitle = (PCWSTR)50112;
  pTaskConfig.pszContent = (PCWSTR)50134;
  pTaskConfig.pfCallback = (PFTASKDIALOGCALLBACK)CHardwareFailureDialog::s_HardwareFailureDialogCallbackProc;
  LODWORD(pTaskConfig.lpCallbackData) = this;
  if ( TaskDialogIndirect(&pTaskConfig, (int *)&pTaskConfig.cxWidth, 0, 0) >= 0 )
    return pTaskConfig.cxWidth;
  return v3;
}
