/*
 * XREFs of ?_BindSubscriptions@CTransportControlsManager@@AAEJW4MediaPlaybackCapabilities@@@Z @ 0x103CA16D
 * Callers:
 *     ?OnMessage@CTransportControlsManager@@QAEXIIJ@Z @ 0x103C87B8 (-OnMessage@CTransportControlsManager@@QAEXIIJ@Z.c)
 *     ?_BindSubscriptions@CTransportControlsManager@@AAEJXZ @ 0x103CA260 (-_BindSubscriptions@CTransportControlsManager@@AAEJXZ.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?_IsEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@ABE_NXZ @ 0x100E3FF5 (-_IsEmpty@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@ABE_NXZ.c)
 *     _WPP_SF_d@20 @ 0x101CDC78 (_WPP_SF_d@20.c)
 *     ?SetEnabledNextButton@CTransportControlsElement@@QAEJ_N@Z @ 0x103C4A10 (-SetEnabledNextButton@CTransportControlsElement@@QAEJ_N@Z.c)
 *     ?SetEnabledPreviousButton@CTransportControlsElement@@QAEJ_N@Z @ 0x103C4A57 (-SetEnabledPreviousButton@CTransportControlsElement@@QAEJ_N@Z.c)
 *     ?_AdviseVisibility@CTransportControlsManager@@AAEJPBGW4MediaPlaybackCapabilities@@@Z @ 0x103C9A0E (-_AdviseVisibility@CTransportControlsManager@@AAEJPBGW4MediaPlaybackCapabilities@@@Z.c)
 *     ?_GetAppUserModelId@CTransportControlsManager@@AAEJPAPAG@Z @ 0x103CA375 (-_GetAppUserModelId@CTransportControlsManager@@AAEJPAPAG@Z.c)
 */

int __thiscall CTransportControlsManager::_BindSubscriptions(CTransportControlsElement **this, char a2)
{
  int Button; // esi
  int v4; // ecx
  unsigned __int16 *v6; // [esp+10h] [ebp-Ch] BYREF
  int v7; // [esp+14h] [ebp-8h]
  int v8; // [esp+18h] [ebp-4h]

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_d(
      34,
      (int)&WPP_bf3d6a3d25753c69fdbdcb7fc7f0b7a9_Traceguids,
      *((_DWORD *)WPP_GLOBAL_Control + 4),
      *((_DWORD *)WPP_GLOBAL_Control + 5),
      a2);
  }
  Button = CTransportControlsElement::SetEnabledNextButton(this[1], (a2 & 0x40) != 0);
  if ( Button < 0 )
    goto LABEL_13;
  Button = CTransportControlsElement::SetEnabledPreviousButton(this[1], a2 < 0);
  if ( Button < 0 )
    goto LABEL_13;
  v6 = 0;
  v7 = 0;
  v8 = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v6);
  v7 = -1;
  v8 = -1;
  Button = CTransportControlsManager::_GetAppUserModelId((CTransportControlsManager *)this, &v6);
  if ( Button >= 0
    && !Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_IsEmpty(&v6) )
  {
    Button = CTransportControlsManager::_AdviseVisibility(this, v6, v4);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v6);
  if ( Button < 0 )
  {
LABEL_13:
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        35,
        (int)&WPP_bf3d6a3d25753c69fdbdcb7fc7f0b7a9_Traceguids,
        *((_DWORD *)WPP_GLOBAL_Control + 4),
        *((_DWORD *)WPP_GLOBAL_Control + 5),
        Button);
    }
  }
  return Button;
}
