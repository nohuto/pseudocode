/*
 * XREFs of ?_ShowCorruptVolumeTaskDialog@CAutoPlayParams@@AAEJPAVCMountPoint@@PAH@Z @ 0x69ACF07D
 * Callers:
 *     ?Init@CAutoPlayParams@@QAEJPAVCMountPoint@@PBGK@Z @ 0x69ACB1E4 (-Init@CAutoPlayParams@@QAEJPAVCMountPoint@@PBGK@Z.c)
 * Callees:
 *     _SHFormatResMessageArgAlloc @ 0x698C3157 (_SHFormatResMessageArgAlloc.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     _WPP_SF_S@20 @ 0x69A35631 (_WPP_SF_S@20.c)
 *     ?GetDisplayName@CMountPoint@@QAEJPAGK@Z @ 0x69AAC777 (-GetDisplayName@CMountPoint@@QAEJPAGK@Z.c)
 *     _TaskDialogIndirect@16 @ 0x69CEE8D7 (_TaskDialogIndirect@16.c)
 */

HRESULT __thiscall CAutoPlayParams::_ShowCorruptVolumeTaskDialog(
        const unsigned __int16 **this,
        struct CMountPoint *a2,
        int *pnButton)
{
  HRESULT DisplayName; // esi
  size_t v6; // [esp-4h] [ebp-284h]
  HLOCAL hMem; // [esp+Ch] [ebp-274h] BYREF
  TASKDIALOGCONFIG pTaskConfig; // [esp+10h] [ebp-270h] BYREF

  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_S(
      11,
      (int)WPP_c8460da0dc133b4cfcc3f73bbd1c36f1_Traceguids,
      *((_DWORD *)WPP_GLOBAL_Control + 4),
      *((_DWORD *)WPP_GLOBAL_Control + 5),
      this[5]);
  DisplayName = CMountPoint::GetDisplayName(a2, (unsigned __int16 *)&pTaskConfig.cxWidth, 0x104u);
  if ( DisplayName >= 0 )
  {
    DisplayName = SHFormatResMessageArgAlloc((int)g_hinst, 17537, (LPWSTR)&hMem, (int)&pTaskConfig.cxWidth);
    if ( DisplayName >= 0 )
    {
      LODWORD(v6) = 92;
      pTaskConfig.cbSize = 96;
      memset(&pTaskConfig.hwndParent, 0, v6);
      pTaskConfig.hInstance = g_hinst;
      pTaskConfig.hwndParent = 0;
      pTaskConfig.dwFlags = 24;
      pTaskConfig.cButtons = 2;
      pTaskConfig.pButtons = (const TASKDIALOG_BUTTON *)dword_698824B8;
      pTaskConfig.nDefaultButton = 1;
      pTaskConfig.pszWindowTitle = (PCWSTR)17536;
      pTaskConfig.pszMainInstruction = (PCWSTR)hMem;
      pTaskConfig.hMainIcon = (HICON)8;
      pTaskConfig.pszContent = (PCWSTR)17538;
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        WPP_SF_S(
          12,
          (int)WPP_c8460da0dc133b4cfcc3f73bbd1c36f1_Traceguids,
          *((_DWORD *)WPP_GLOBAL_Control + 4),
          *((_DWORD *)WPP_GLOBAL_Control + 5),
          this[5]);
      DisplayName = TaskDialogIndirect(&pTaskConfig, pnButton, 0, 0);
      LocalFree(hMem);
    }
  }
  return DisplayName;
}
