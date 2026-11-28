/*
 * XREFs of ?_BindAppDetails@CTransportControlsManager@@AAEJXZ @ 0x103C9BBA
 * Callers:
 *     ?_UseDefaultTitleIfNessesary@CTransportControlsManager@@AAEJPBG0@Z @ 0x103CB17C (-_UseDefaultTitleIfNessesary@CTransportControlsManager@@AAEJPBG0@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?_IsEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@ABE_NXZ @ 0x100E3FF5 (-_IsEmpty@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@ABE_NXZ.c)
 *     _WPP_SF_d@20 @ 0x101CDC78 (_WPP_SF_d@20.c)
 *     ?SetVisible@CTransportControlsElement@@QAEX_N@Z @ 0x103C4B42 (-SetVisible@CTransportControlsElement@@QAEX_N@Z.c)
 *     ?_AdviseVisibility@CTransportControlsManager@@AAEJPBGW4MediaPlaybackCapabilities@@@Z @ 0x103C9A0E (-_AdviseVisibility@CTransportControlsManager@@AAEJPBGW4MediaPlaybackCapabilities@@@Z.c)
 *     ?_BindAppDetailsWorker@CTransportControlsManager@@AAEJPBG@Z @ 0x103C9C78 (-_BindAppDetailsWorker@CTransportControlsManager@@AAEJPBG@Z.c)
 *     ?_GetAppUserModelId@CTransportControlsManager@@AAEJPAPAG@Z @ 0x103CA375 (-_GetAppUserModelId@CTransportControlsManager@@AAEJPAPAG@Z.c)
 *     ?_GetCapabilities@CTransportControlsManager@@AAEJPAW4MediaPlaybackCapabilities@@@Z @ 0x103CA4FF (-_GetCapabilities@CTransportControlsManager@@AAEJPAW4MediaPlaybackCapabilities@@@Z.c)
 */

int __thiscall CTransportControlsManager::_BindAppDetails(CTransportControlsElement **this)
{
  int AppUserModelId; // esi
  int v3; // ecx
  unsigned __int16 *v5; // [esp+10h] [ebp-10h] BYREF
  int v6; // [esp+14h] [ebp-Ch]
  int v7; // [esp+18h] [ebp-8h]
  int v8; // [esp+1Ch] [ebp-4h] BYREF

  v5 = 0;
  v6 = 0;
  v7 = 0;
  v8 = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v5);
  v6 = -1;
  v7 = -1;
  AppUserModelId = CTransportControlsManager::_GetAppUserModelId((CTransportControlsManager *)this, &v5);
  if ( AppUserModelId < 0 )
    goto LABEL_7;
  AppUserModelId = CTransportControlsManager::_GetCapabilities(
                     (CTransportControlsManager *)this,
                     (enum MediaPlaybackCapabilities *)&v8);
  if ( AppUserModelId < 0 )
    goto LABEL_7;
  if ( !Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_IsEmpty(&v5) )
    AppUserModelId = CTransportControlsManager::_BindAppDetailsWorker((CTransportControlsManager *)this, v5);
  if ( AppUserModelId < 0 )
LABEL_7:
    CTransportControlsElement::SetVisible(this[1], 0);
  else
    CTransportControlsManager::_AdviseVisibility(this, v5, v3);
  if ( AppUserModelId < 0
    && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(
      23,
      (int)&WPP_bf3d6a3d25753c69fdbdcb7fc7f0b7a9_Traceguids,
      *((_DWORD *)WPP_GLOBAL_Control + 4),
      *((_DWORD *)WPP_GLOBAL_Control + 5),
      AppUserModelId);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v5);
  return AppUserModelId;
}
