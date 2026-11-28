/*
 * XREFs of ?_SanitizeAppLogoImage@CTransportControlsManager@@AAEJPBGUtagSIZE@@I@Z @ 0x103CADDD
 * Callers:
 *     shell::TaskScheduler::CSimpleRunnableTaskParam__lambda_0a8f2129e7cab6b606d4c78e46ab6234__Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short_____::InternalResumeRT @ 0x103C8250 (shell--TaskScheduler--CSimpleRunnableTaskParam__lambda_0a8f2129e7cab6b606d4c78e46ab6_ea_103C8250.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     _WPP_SF_d@20 @ 0x101CDC78 (_WPP_SF_d@20.c)
 *     ?_SanitizeImageStream@CTransportControlsManager@@AAEJPAUIStream@@UtagSIZE@@I@Z @ 0x103CAE6B (-_SanitizeImageStream@CTransportControlsManager@@AAEJPAUIStream@@UtagSIZE@@I@Z.c)
 *     ?Mtc_GetAppLogoImageStream@@YGJPBGKPAPAUIStream@@@Z @ 0x103CBAEF (-Mtc_GetAppLogoImageStream@@YGJPBGKPAPAUIStream@@@Z.c)
 */

int __thiscall CTransportControlsManager::_SanitizeAppLogoImage(
        HWND *this,
        const unsigned __int16 *a2,
        struct tagSIZE a3,
        unsigned int a4)
{
  unsigned int v5; // ecx
  int AppLogoImageStream; // esi
  unsigned int v8; // [esp+0h] [ebp-Ch]
  LPARAM v9; // [esp+0h] [ebp-Ch]
  struct IStream **v10; // [esp+4h] [ebp-8h]
  struct IStream *v11; // [esp+8h] [ebp-4h] BYREF

  v11 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v11);
  AppLogoImageStream = Mtc_GetAppLogoImageStream((const unsigned __int16 *)&v11, v8, v10);
  if ( AppLogoImageStream < 0 )
    PostMessageW(*this, 0x407u, 0LL, v9);
  else
    AppLogoImageStream = CTransportControlsManager::_SanitizeImageStream(
                           (CTransportControlsManager *)this,
                           v11,
                           (struct tagSIZE)__PAIR64__(a3.cy, v5),
                           a4);
  if ( AppLogoImageStream < 0
    && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(
      39,
      (int)&WPP_bf3d6a3d25753c69fdbdcb7fc7f0b7a9_Traceguids,
      *((_DWORD *)WPP_GLOBAL_Control + 4),
      *((_DWORD *)WPP_GLOBAL_Control + 5),
      AppLogoImageStream);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v11);
  return AppLogoImageStream;
}
