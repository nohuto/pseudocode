/*
 * XREFs of ?GetViewWindow@CBaseTrayFlyoutExperienceManager@@QAEJPAPAUHWND__@@@Z @ 0x10258674
 * Callers:
 *     ?OnViewPropertiesChanging@CTrayBatteryFlyoutExperienceManager@@MAEJPAVCSingleViewShellExperience@@@Z @ 0x102429D0 (-OnViewPropertiesChanging@CTrayBatteryFlyoutExperienceManager@@MAEJPAVCSingleViewShellExperience.c)
 *     ?OnViewShown@CDevicesFlowExperienceManager@@UAEJPAVCSingleViewShellExperience@@@Z @ 0x102430E0 (-OnViewShown@CDevicesFlowExperienceManager@@UAEJPAVCSingleViewShellExperience@@@Z.c)
 *     ?SetFlyoutTitle@CDevicesFlowExperienceManager@@UAGJPAUHSTRING__@@@Z @ 0x102432D0 (-SetFlyoutTitle@CDevicesFlowExperienceManager@@UAGJPAUHSTRING__@@@Z.c)
 *     ?OnEventQueued@CBaseTrayFlyoutExperienceManager@@UAEJPAVCSingleViewShellExperience@@PAUHSTRING__@@PAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x10258CA0 (-OnEventQueued@CBaseTrayFlyoutExperienceManager@@UAEJPAVCSingleViewShellExperience@@PAUHSTRING__.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$As@UIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@@?$ComPtr@UINtUserViewWrapper@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x101EE592 (--$As@UIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@@-$ComPtr@UINtUserViewWrapp.c)
 */

int __thiscall CBaseTrayFlyoutExperienceManager::GetViewWindow(CBaseTrayFlyoutExperienceManager *this, HWND *a2)
{
  _DWORD *v2; // ecx
  int v3; // esi
  int v4; // edx
  unsigned int v6; // [esp+0h] [ebp-24h]
  const char *v7; // [esp+4h] [ebp-20h]
  int v8; // [esp+8h] [ebp-1Ch]
  HWND v9; // [esp+10h] [ebp-14h] BYREF
  int v10[4]; // [esp+14h] [ebp-10h] BYREF
  int retaddr; // [esp+28h] [ebp+4h]

  v2 = (_DWORD *)((char *)this + 52);
  *a2 = 0;
  if ( *v2 )
  {
    v10[0] = 0;
    v10[3] = 0;
    v3 = Microsoft::WRL::ComPtr<INtUserViewWrapper>::As<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState>(
           v2,
           v10);
    if ( v3 >= 0 )
    {
      v3 = (*(int (__thiscall **)(_DWORD, int, HWND *))(*(_DWORD *)v10[0] + 24))(
             *(_DWORD *)(*(_DWORD *)v10[0] + 24),
             v10[0],
             &v9);
      if ( v3 >= 0 )
      {
        v3 = 0;
        *a2 = v9;
        goto LABEL_9;
      }
      v4 = 828;
    }
    else
    {
      v4 = 826;
    }
    wil::details::in1diag3::Return_Hr(
      v4,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
      (void *)v3,
      v6,
      v7,
      v8);
LABEL_9:
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v10);
    return v3;
  }
  v3 = -2147418113;
  wil::details::in1diag3::Return_Hr(
    824,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
    (void *)0x8000FFFF,
    v6,
    v7,
    v8);
  return v3;
}
