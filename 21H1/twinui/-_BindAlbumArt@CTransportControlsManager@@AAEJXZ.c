/*
 * XREFs of ?_BindAlbumArt@CTransportControlsManager@@AAEJXZ @ 0x103C9A34
 * Callers:
 *     ?ThemeChange@CHardwareButtonFlyout@@QAEXPAUtagRECT@@@Z @ 0x103C24FF (-ThemeChange@CHardwareButtonFlyout@@QAEXPAUtagRECT@@@Z.c)
 *     ?OnMessage@CTransportControlsManager@@QAEXIIJ@Z @ 0x103C87B8 (-OnMessage@CTransportControlsManager@@QAEXIIJ@Z.c)
 *     ?_QueryInitialState@CTransportControlsManager@@AAEJ_N@Z @ 0x103CABE7 (-_QueryInitialState@CTransportControlsManager@@AAEJ_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_IsEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@ABE_NXZ @ 0x100E3FF5 (-_IsEmpty@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@ABE_NXZ.c)
 *     _WPP_SF_d@20 @ 0x101CDC78 (_WPP_SF_d@20.c)
 *     ?SetAlbumArtBackground@CTransportControlsElement@@QAEJK@Z @ 0x103C484E (-SetAlbumArtBackground@CTransportControlsElement@@QAEJK@Z.c)
 *     ?SetAlbumArtImage@CTransportControlsElement@@QAEJPAUIStream@@@Z @ 0x103C4874 (-SetAlbumArtImage@CTransportControlsElement@@QAEJPAUIStream@@@Z.c)
 *     shell::TaskScheduler::AddTask__lambda_0a8f2129e7cab6b606d4c78e46ab6234__Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short_____ @ 0x103C7332 (shell--TaskScheduler--AddTask__lambda_0a8f2129e7cab6b606d4c78e46ab6234__Windows--Internal--Nativ.c)
 *     shell::TaskScheduler::AddTask__lambda_c8c427a8d871acb2e3c1cae4bf68afdf___ @ 0x103C7413 (shell--TaskScheduler--AddTask__lambda_c8c427a8d871acb2e3c1cae4bf68afdf___.c)
 *     _lambda_c8c427a8d871acb2e3c1cae4bf68afdf_::_lambda_c8c427a8d871acb2e3c1cae4bf68afdf_ @ 0x103C78D2 (_lambda_c8c427a8d871acb2e3c1cae4bf68afdf_--_lambda_c8c427a8d871acb2e3c1cae4bf68afdf_.c)
 *     ?_GetAppUserModelId@CTransportControlsManager@@AAEJPAPAG@Z @ 0x103CA375 (-_GetAppUserModelId@CTransportControlsManager@@AAEJPAPAG@Z.c)
 *     _IPropertyStore_GetUnknown@16 @ 0x103CE584 (_IPropertyStore_GetUnknown@16.c)
 */

int __thiscall CTransportControlsManager::_BindAlbumArt(CTransportControlsManager *this)
{
  int v2; // ebx
  int v3; // eax
  int v4; // esi
  int v5; // ecx
  int Unknown; // esi
  int *v7; // eax
  int v8; // ecx
  _DWORD **v9; // ecx
  int v11; // [esp-8h] [ebp-44h]
  int v12; // [esp+10h] [ebp-2Ch] BYREF
  int v13[3]; // [esp+14h] [ebp-28h] BYREF
  unsigned __int16 *v14; // [esp+20h] [ebp-1Ch] BYREF
  int v15; // [esp+24h] [ebp-18h]
  int v16; // [esp+28h] [ebp-14h]
  int v17; // [esp+2Ch] [ebp-10h] BYREF
  int v18; // [esp+30h] [ebp-Ch]
  int v19; // [esp+34h] [ebp-8h] BYREF
  int v20; // [esp+38h] [ebp-4h] BYREF

  if ( *((_DWORD *)this + 5) )
  {
    v2 = ScaleRelativePixelsForDevice(0, 100.0);
    v17 = v2;
    v3 = ScaleRelativePixelsForDevice(0, 100.0);
    v19 = 0;
    v4 = *((_DWORD *)this + 5);
    v18 = v3;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v19);
    if ( (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v4 + 20))(*(_DWORD *)(*(_DWORD *)v4 + 20), v4, &v19) < 0 )
      goto LABEL_6;
    v20 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v20);
    Unknown = IPropertyStore_GetUnknown(v19, v5, &v20);
    if ( Unknown >= 0 )
    {
      CTransportControlsElement::SetAlbumArtBackground(*((DirectUI::Element ***)this + 1), 0);
      v7 = lambda_c8c427a8d871acb2e3c1cae4bf68afdf_::_lambda_c8c427a8d871acb2e3c1cae4bf68afdf_(
             &v12,
             (int)this,
             &v20,
             &v17);
      Unknown = shell::TaskScheduler::AddTask__lambda_c8c427a8d871acb2e3c1cae4bf68afdf___(
                  *((_DWORD ***)this + 17),
                  (int)v7);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v13);
      v2 = v17;
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v20);
    if ( Unknown < 0 )
    {
LABEL_6:
      v14 = 0;
      v15 = 0;
      v16 = 0;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v14);
      v15 = -1;
      v16 = -1;
      Unknown = CTransportControlsManager::_GetAppUserModelId(this, &v14);
      if ( Unknown >= 0 )
      {
        if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_IsEmpty(&v14) )
        {
          Unknown = -2147467261;
        }
        else
        {
          v13[2] = v18;
          v13[0] = (int)this;
          v11 = v8;
          v9 = (_DWORD **)*((_DWORD *)this + 17);
          v13[1] = v2;
          Unknown = shell::TaskScheduler::AddTask__lambda_0a8f2129e7cab6b606d4c78e46ab6234__Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short_____(
                      v9,
                      v11,
                      (int)&v14,
                      (int)v13);
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v14);
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v19);
  }
  else
  {
    Unknown = -2147467261;
  }
  if ( Unknown < 0 )
  {
    CTransportControlsElement::SetAlbumArtBackground(*((DirectUI::Element ***)this + 1), 0);
    CTransportControlsElement::SetAlbumArtImage(*((DirectUI::Element ***)this + 1), 0);
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        40,
        (int)&WPP_bf3d6a3d25753c69fdbdcb7fc7f0b7a9_Traceguids,
        *((_DWORD *)WPP_GLOBAL_Control + 4),
        *((_DWORD *)WPP_GLOBAL_Control + 5),
        Unknown);
    }
  }
  return Unknown;
}
