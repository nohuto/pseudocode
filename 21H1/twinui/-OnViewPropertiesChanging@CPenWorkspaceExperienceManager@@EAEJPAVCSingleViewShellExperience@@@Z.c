/*
 * XREFs of ?OnViewPropertiesChanging@CPenWorkspaceExperienceManager@@EAEJPAVCSingleViewShellExperience@@@Z @ 0x102531B0
 * Callers:
 *     ?DisplaySettingsChange@CPenWorkspaceExperienceManager@@UAGJPAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x102507F0 (-DisplaySettingsChange@CPenWorkspaceExperienceManager@@UAGJPAUIImmersiveMonitor@@W4IMMERSIVE_MON.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?GetPointWithDefault@PropertySetHelper@ShellHelpers@Internal@Windows@@QAE?AUPoint@Foundation@4@PAUHSTRING__@@U564@@Z @ 0x10139D64 (-GetPointWithDefault@PropertySetHelper@ShellHelpers@Internal@Windows@@QAE-AUPoint@Foundation@4@P.c)
 *     __EH_epilog3_GS_align @ 0x10153C27 (__EH_epilog3_GS_align.c)
 *     __EH_prolog3_GS_align @ 0x10153C49 (__EH_prolog3_GS_align.c)
 *     __ftol2_sse @ 0x10153DB1 (__ftol2_sse.c)
 *     ?PositionWindowCore@CPenWorkspaceExperienceManager@@AAEJXZ @ 0x102536DB (-PositionWindowCore@CPenWorkspaceExperienceManager@@AAEJXZ.c)
 *     ?SizeWindowForRemember@CPenWorkspaceExperienceManager@@AAEJPAUHMONITOR__@@@Z @ 0x1025458B (-SizeWindowForRemember@CPenWorkspaceExperienceManager@@AAEJPAUHMONITOR__@@@Z.c)
 */

int __userpurge CPenWorkspaceExperienceManager::OnViewPropertiesChanging@<eax>(
        CPenWorkspaceExperienceManager *this@<ecx>,
        int a2@<ebx>,
        int a3@<ebp>,
        struct CSingleViewShellExperience *a4)
{
  int v5; // edi
  HMONITOR v6; // edx
  int v7; // esi
  int v8; // edx
  int v10; // ecx
  int v11; // edx
  int v12; // eax
  double v13; // st7
  void *v14; // eax
  unsigned int v15; // [esp-74h] [ebp-74h]
  const char *v16; // [esp-70h] [ebp-70h]
  int v17; // [esp-6Ch] [ebp-6Ch]

  v5 = *(_DWORD *)(a2 + 8);
  if ( *(_BYTE *)(v5 + 32) )
  {
    v6 = MonitorFromPoint(*(POINT *)((char *)this + 284), 2u);
    *(_DWORD *)(a3 - 60) = 40;
    memset((void *)(a3 - 56), 0, 0x24u);
    if ( !GetMonitorInfoW(v6, (LPMONITORINFO)(a3 - 60)) )
    {
      v7 = -2147418113;
      v8 = 1235;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        v8,
        *(_DWORD *)(a2 + 4),
        (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        (void *)v7,
        v15,
        v16,
        v17);
      return v7;
    }
    v10 = *(_DWORD *)(a3 - 56);
    v11 = *(_DWORD *)(a3 - 52);
    *((_DWORD *)this + 73) = *(_DWORD *)(a3 - 48) - v10;
    v12 = *(_DWORD *)(a3 - 44) - v11;
    *((_DWORD *)this + 75) = v10;
    *((_DWORD *)this + 76) = v11;
    *((_DWORD *)this + 74) = v12;
    *((_BYTE *)this + 380) = 1;
  }
  else
  {
    *((_DWORD *)this + 73) = (int)*(float *)(v5 + 24);
    *((_DWORD *)this + 74) = (int)*(float *)(v5 + 28);
    *(_DWORD *)(a3 - 88) = *(_DWORD *)(v5 + 16);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)(a3 - 88));
    *(_DWORD *)(a3 - 4) = 0;
    *(_DWORD *)(a3 - 64) = 0;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference((HSTRING_HEADER *)(a3 - 84), L"Position", 9u, 8u);
    *(_BYTE *)(a3 - 4) = 1;
    Windows::Internal::ShellHelpers::PropertySetHelper::GetPointWithDefault(
      (void *)(a3 - 88),
      (_DWORD *)(a3 - 96),
      *(HSTRING *)(a3 - 64),
      0,
      0);
    v13 = *(float *)(a3 - 92);
    *((_DWORD *)this + 75) = (int)*(float *)(a3 - 96);
    *(_DWORD *)(a3 - 64) = 0;
    *(_DWORD *)(a3 - 4) = -1;
    *((_DWORD *)this + 76) = (int)v13;
    *((_BYTE *)this + 380) = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)(a3 - 88));
  }
  if ( *((_DWORD *)this + 91) )
  {
    v14 = (void *)CPenWorkspaceExperienceManager::SizeWindowForRemember(
                    (CPenWorkspaceExperienceManager *)((char *)this - 48),
                    0);
    if ( (int)v14 < 0 )
      wil::details::in1diag3::_Log_Hr(
        *(void **)(a2 + 4),
        (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        v14,
        v15,
        v16,
        v17);
  }
  if ( *((_DWORD *)this + 104) || *((int *)this + 73) > 1 || *((int *)this + 74) > 1 )
  {
    v7 = CPenWorkspaceExperienceManager::PositionWindowCore((CPenWorkspaceExperienceManager *)((char *)this - 48));
    if ( v7 < 0 )
    {
      v8 = 1268;
      goto LABEL_4;
    }
  }
  return 0;
}
