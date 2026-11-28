/*
 * XREFs of ?ShowAdminInfoTaskDialog@@YGJPAUHWND__@@PBG1@Z @ 0x69AD61D3
 * Callers:
 *     ?ShowAdminInfoUrlIfConfigured@@YGIPAUHWND__@@PBG@Z @ 0x69AD6311 (-ShowAdminInfoUrlIfConfigured@@YGIPAUHWND__@@PBG@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     _SHActivateContext@4 @ 0x69952993 (_SHActivateContext@4.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     _TaskDialogIndirect@16 @ 0x69CEE8D7 (_TaskDialogIndirect@16.c)
 */

HRESULT __userpurge ShowAdminInfoTaskDialog@<eax>(
        int a1@<edx>,
        HWND a2@<ecx>,
        HWND a3,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5)
{
  HRESULT v7; // esi
  size_t v9; // [esp-4h] [ebp-D04h]
  ULONG_PTR v10; // [esp-4h] [ebp-D04h]
  TASKDIALOGCONFIG pTaskConfig; // [esp+10h] [ebp-CF0h] BYREF
  ULONG_PTR ulCookie[16]; // [esp+74h] [ebp-C8Ch] BYREF
  WCHAR pszOutBuf[512]; // [esp+F8h] [ebp-C08h] BYREF
  unsigned __int16 v14[1026]; // [esp+4F8h] [ebp-808h] BYREF

  LODWORD(v9) = 92;
  pTaskConfig.cbSize = 96;
  memset(&pTaskConfig.hwndParent, 0, v9);
  LODWORD(ulCookie[0]) = 0;
  SHActivateContext(ulCookie);
  pTaskConfig.hInstance = g_hinst;
  pTaskConfig.hwndParent = a2;
  pTaskConfig.dwFlags = 9;
  pTaskConfig.dwCommonButtons = 32;
  pTaskConfig.pszWindowTitle = (PCWSTR)4219;
  StringCchPrintfW((va_list)a3, (unsigned __int16 *)ulCookie + 2, 64, L"@shell32.dll,-%d", 9738);
  if ( !SHLoadIndirectString((PCWSTR)ulCookie + 2, pszOutBuf, 0x200u, 0) )
  {
    StringCchPrintfW((va_list)a3, v14, 1024, pszOutBuf, a1, a3);
    pTaskConfig.pszContent = v14;
  }
  pTaskConfig.hMainIcon = (HICON)65534;
  pTaskConfig.pszMainInstruction = (PCWSTR)9739;
  pTaskConfig.nDefaultButton = 8;
  pTaskConfig.pfCallback = (PFTASKDIALOGCALLBACK)AdminInfoTaskDialogCallback;
  LODWORD(pTaskConfig.lpCallbackData) = a3;
  v7 = TaskDialogIndirect(&pTaskConfig, 0, 0, 0);
  if ( LODWORD(ulCookie[0]) )
  {
    LODWORD(v10) = ulCookie[0];
    DeactivateActCtx(0, v10);
  }
  return v7;
}
