/*
 * XREFs of ?_StartTaskCompletion@CMiracastBannerExperienceManager@@AAEJXZ @ 0x10245CA2
 * Callers:
 *     ?OnViewShown@CMiracastBannerExperienceManager@@EAEJPAVCSingleViewShellExperience@@@Z @ 0x10245050 (-OnViewShown@CMiracastBannerExperienceManager@@EAEJPAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     _WPP_SF_d@20 @ 0x101CDC78 (_WPP_SF_d@20.c)
 *     _WPP_SF_ll@24 @ 0x1024620F (_WPP_SF_ll@24.c)
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YGPAUHWND__@@PAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1025B9FE (-WindowFromViewWrapper@ExperienceManagerUtils@@YGPAUHWND__@@PAUIViewWrapper@ViewManagerInterop@S.c)
 */

int __thiscall CMiracastBannerExperienceManager::_StartTaskCompletion(CMiracastBannerExperienceManager *this)
{
  int *v1; // esi
  HWND v2; // eax
  signed int LastError; // eax
  bool v4; // sf
  int v5; // eax
  ExperienceManagerUtils *v7; // [esp+0h] [ebp-8h]
  DWORD dwProcessId; // [esp+4h] [ebp-4h] BYREF

  v1 = (int *)((char *)this + 48);
  if ( !*((_DWORD *)this + 12) )
  {
    v2 = ExperienceManagerUtils::WindowFromViewWrapper(
           v7,
           (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)dwProcessId);
    if ( GetWindowThreadProcessId(v2, &dwProcessId) )
    {
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v1);
      if ( CoCreateInstance(&CLSID_OSTaskCompletion, 0, 1u, &_GUID_c7e40572_c36a_43ea_9a40_f3b168da5558, (LPVOID *)v1) >= 0 )
      {
        v5 = (*(int (__thiscall **)(_DWORD, int, DWORD, int))(*(_DWORD *)*v1 + 12))(
               *(_DWORD *)(*(_DWORD *)*v1 + 12),
               *v1,
               dwProcessId,
               128);
        if ( v5 < 0
          && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_ll(
            0x12u,
            &WPP_3fdbd0b7aa6731f21609beed3ff7425d_Traceguids,
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            dwProcessId,
            v5);
        }
      }
    }
    else
    {
      LastError = GetLastError();
      v4 = LastError < 0;
      if ( LastError > 0 )
      {
        LastError = (unsigned __int16)LastError | 0x80070000;
        v4 = LastError < 0;
      }
      if ( !v4 )
        LOBYTE(LastError) = 5;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          19,
          (int)&WPP_3fdbd0b7aa6731f21609beed3ff7425d_Traceguids,
          *((_DWORD *)WPP_GLOBAL_Control + 4),
          *((_DWORD *)WPP_GLOBAL_Control + 5),
          LastError);
      }
    }
  }
  return 0;
}
