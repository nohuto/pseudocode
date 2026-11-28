/*
 * XREFs of ?_ShowInstallDialog@CExecuteOpenSearchDescription@@AAEJPBGPAUILocationDescription@@@Z @ 0x69C9C3B4
 * Callers:
 *     ?_SaveLocationAsSearchConnector@CExecuteOpenSearchDescription@@AAEJPAUILocationDescription@@PBGPAHPAPAUIShellItem@@@Z @ 0x69C9BFB7 (-_SaveLocationAsSearchConnector@CExecuteOpenSearchDescription@@AAEJPAUILocationDescription@@PBGP.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _ShellConstructMessageStringW @ 0x698BEC27 (_ShellConstructMessageStringW.c)
 *     _IPropertyStore_GetString@12 @ 0x698C600A (_IPropertyStore_GetString@12.c)
 *     _LoadImageRes@0 @ 0x698CCBA9 (_LoadImageRes@0.c)
 *     _LoadIconWithScaleDown@20 @ 0x698E1683 (_LoadIconWithScaleDown@20.c)
 *     _SHActivateContext@4 @ 0x69952993 (_SHActivateContext@4.c)
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SGHPAX@Z @ 0x6996D2C6 (-DestroyMem@CTContainer_PolicyLocalMem@@SGHPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     _TaskDialogIndirect@16 @ 0x69CEE8D7 (_TaskDialogIndirect@16.c)
 */

HRESULT __thiscall CExecuteOpenSearchDescription::_ShowInstallDialog(
        CExecuteOpenSearchDescription *this,
        const unsigned __int16 *a2,
        struct ILocationDescription *a3)
{
  HRESULT String; // esi
  int v4; // eax
  WCHAR *v5; // edi
  int SystemMetrics; // esi
  int v7; // eax
  int v8; // esi
  int v9; // eax
  size_t v11; // [esp-4h] [ebp-A8h]
  ULONG_PTR v12; // [esp-4h] [ebp-A8h]
  void *cxWidth; // [esp-4h] [ebp-A8h]
  TASKDIALOGCONFIG pTaskConfig; // [esp+10h] [ebp-94h] BYREF
  HICON hIcon; // [esp+74h] [ebp-30h] BYREF
  HICON phico; // [esp+78h] [ebp-2Ch] BYREF
  int pnButton; // [esp+7Ch] [ebp-28h] BYREF
  void *v18; // [esp+80h] [ebp-24h] BYREF
  WCHAR *v19; // [esp+84h] [ebp-20h]
  ULONG_PTR ulCookie; // [esp+88h] [ebp-1Ch] BYREF
  int v21; // [esp+90h] [ebp-14h]
  int v22; // [esp+A0h] [ebp-4h]

  v18 = 0;
  v22 = 0;
  String = (*(int (__thiscall **)(_DWORD, struct ILocationDescription *, GUID *, void **))(*(_DWORD *)a3 + 88))(
             *(_DWORD *)(*(_DWORD *)a3 + 88),
             a3,
             &_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
             &v18);
  if ( String >= 0 )
  {
    pTaskConfig.cxWidth = 0;
    LOBYTE(v22) = 1;
    String = IPropertyStore_GetString(v18, (unsigned int)PKEY_Search_ProviderWebDomain, (PWSTR *)&pTaskConfig.cxWidth);
    if ( String >= 0 )
    {
      v19 = 0;
      LOBYTE(v22) = 2;
      v4 = ShellConstructMessageStringW((int)g_hinst, 50098, a2, pTaskConfig.cxWidth);
      v19 = 0;
      v5 = (WCHAR *)v4;
      CTContainer_PolicyLocalMem::DestroyMem(0);
      v19 = v5;
      if ( v5 )
      {
        LODWORD(v11) = 92;
        v21 = 50103;
        pTaskConfig.cbSize = 96;
        HIDWORD(ulCookie) = 1;
        memset(&pTaskConfig.hwndParent, 0, v11);
        pTaskConfig.cButtons = 1;
        pTaskConfig.pButtons = (const TASKDIALOG_BUTTON *)((char *)&ulCookie + 4);
        pTaskConfig.dwFlags = 14;
        pTaskConfig.dwCommonButtons = 8;
        pTaskConfig.hInstance = g_hinst;
        pTaskConfig.pszWindowTitle = (PCWSTR)50096;
        pTaskConfig.pszMainInstruction = (PCWSTR)50097;
        pTaskConfig.pszContent = v5;
        phico = 0;
        hIcon = 0;
        if ( LoadImageRes() )
        {
          SystemMetrics = GetSystemMetrics(12);
          v7 = GetSystemMetrics(11);
          LoadIconWithScaleDown(g_hinstImageRes, (PCWSTR)0x401, v7, SystemMetrics, &phico);
          v8 = GetSystemMetrics(50);
          v9 = GetSystemMetrics(49);
          LoadIconWithScaleDown(g_hinstImageRes, (PCWSTR)0x68, v9, v8, &hIcon);
          pTaskConfig.hMainIcon = phico;
          pTaskConfig.hFooterIcon = hIcon;
        }
        pTaskConfig.pszFooter = (PCWSTR)50099;
        HIDWORD(pTaskConfig.lpCallbackData) = 180;
        LODWORD(ulCookie) = 0;
        SHActivateContext(&ulCookie);
        pnButton = 0;
        String = TaskDialogIndirect(&pTaskConfig, &pnButton, 0, 0);
        if ( String >= 0 )
          String = pnButton != 1 ? 0x800704C7 : 0;
        if ( (_DWORD)ulCookie )
        {
          LODWORD(v12) = ulCookie;
          DeactivateActCtx(0, v12);
        }
        if ( phico )
          DestroyIcon(phico);
        if ( hIcon )
          DestroyIcon(hIcon);
      }
      else
      {
        String = -2147024882;
      }
      LOBYTE(v22) = 5;
      v19 = 0;
      CTContainer_PolicyLocalMem::DestroyMem(v5);
      LOBYTE(v22) = 1;
    }
    LOBYTE(v22) = 8;
    cxWidth = (void *)pTaskConfig.cxWidth;
    pTaskConfig.cxWidth = 0;
    CoTaskMemFree(cxWidth);
    LOBYTE(v22) = 0;
  }
  v22 = -1;
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v18);
  return String;
}
