/*
 * XREFs of ?_EnsureDevice@CSwitchThumbnailDeviceManager@@AAEJXZ @ 0x100E86BB
 * Callers:
 *     ?CreateFactoryForWindow@CSwitchThumbnailDeviceManager@@UAGJPAUHWND__@@W4DCOMPOSITION_BITMAP_INTERPOLATION_MODE@@PAPAUISwitchThumbnailFactory@@@Z @ 0x100D5BC0 (-CreateFactoryForWindow@CSwitchThumbnailDeviceManager@@UAGJPAUHWND__@@W4DCOMPOSITION_BITMAP_INTE.c)
 *     ?RuntimeClassInitialize@CSwitchThumbnailDeviceManager@@QAEJW4ThumbnailDeviceManagerFlags@@@Z @ 0x100FF20C (-RuntimeClassInitialize@CSwitchThumbnailDeviceManager@@QAEJW4ThumbnailDeviceManagerFlags@@@Z.c)
 *     ?PreCacheDCompDeviceWithFlags@CSwitchThumbnailDeviceManager@@UAGXW4ThumbnailDeviceManagerFlags@@@Z @ 0x101248E0 (-PreCacheDCompDeviceWithFlags@CSwitchThumbnailDeviceManager@@UAGXW4ThumbnailDeviceManagerFlags@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ @ 0x100A19BE (-InternalRelease@-$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ?IsBiDiLocale@@YGHK@Z @ 0x100B9C77 (-IsBiDiLocale@@YGHK@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?InternalRelease@?$ComPtr@VHotkeyHandler@@@WRL@Microsoft@@IAEKXZ @ 0x100E4B5E (-InternalRelease@-$ComPtr@VHotkeyHandler@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_ValidateDevice@CSwitchThumbnailDeviceManager@@AAEJXZ @ 0x100E896D (-_ValidateDevice@CSwitchThumbnailDeviceManager@@AAEJXZ.c)
 *     ??$As@UIDXGIDevice@@@?$ComPtr@UID3D11Device@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIDXGIDevice@@@WRL@Microsoft@@@Details@12@@Z @ 0x100E8AA8 (--$As@UIDXGIDevice@@@-$ComPtr@UID3D11Device@@@WRL@Microsoft@@QBEJV-$ComPtrRef@V-$ComPtr@UIDXGIDe.c)
 *     ??$MakeAndInitialize@VCDCompThumbnailTimerEventHandler@@UIUIAnimationTimerEventHandler@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUIAnimationTimerEventHandler@@@Z @ 0x100E8AD8 (--$MakeAndInitialize@VCDCompThumbnailTimerEventHandler@@UIUIAnimationTimerEventHandler@@$$V@Deta.c)
 *     ?_LoadPVLInfo@CSwitchThumbnailDeviceManager@@AAEJXZ @ 0x100E8BDF (-_LoadPVLInfo@CSwitchThumbnailDeviceManager@@AAEJXZ.c)
 *     ??$As@UIUIAnimationTimerUpdateHandler@@@?$ComPtr@UIUIAnimationManager2@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIUIAnimationTimerUpdateHandler@@@WRL@Microsoft@@@Details@12@@Z @ 0x100E8E7F (--$As@UIUIAnimationTimerUpdateHandler@@@-$ComPtr@UIUIAnimationManager2@@@WRL@Microsoft@@QBEJV-$C.c)
 *     ?_DestroyDevice@CSwitchThumbnailDeviceManager@@AAEXXZ @ 0x100E8EAF (-_DestroyDevice@CSwitchThumbnailDeviceManager@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ??$As@UIDCompositionDesktopDevicePartner@@@?$ComPtr@UICompositor@Composition@UI@Windows@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIDCompositionDesktopDevicePartner@@@WRL@Microsoft@@@Details@12@@Z @ 0x1022AF86 (--$As@UIDCompositionDesktopDevicePartner@@@-$ComPtr@UICompositor@Composition@UI@Windows@@@WRL@Mi.c)
 */

HRESULT __thiscall CSwitchThumbnailDeviceManager::_EnsureDevice(CSwitchThumbnailDeviceManager *this)
{
  HRESULT ActivationFactory; // esi
  void *v4; // esi
  _DWORD *v5; // edi
  LANGID ThreadUILanguage; // ax
  int v7; // esi
  int v8; // edi
  D3D_FEATURE_LEVEL pFeatureLevel; // [esp+10h] [ebp-40h] BYREF
  _DWORD **v10; // [esp+14h] [ebp-3Ch] BYREF
  int v11; // [esp+18h] [ebp-38h] BYREF
  void *ppIFactory; // [esp+1Ch] [ebp-34h] BYREF
  int pvParam; // [esp+20h] [ebp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [esp+24h] [ebp-2Ch] BYREF
  int v15; // [esp+38h] [ebp-18h]
  int v16; // [esp+4Ch] [ebp-4h]

  ActivationFactory = 0;
  if ( CSwitchThumbnailDeviceManager::_ValidateDevice(this) < 0 )
    CSwitchThumbnailDeviceManager::_DestroyDevice(this);
  if ( !*((_DWORD *)this + 29) )
  {
    pvParam = 0;
    SystemParametersInfoW(0x1042u, 0, &pvParam, 0);
    *((_BYTE *)this + 152) = pvParam != 0;
  }
  if ( !*((_DWORD *)this + 14) )
  {
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this + 15);
    ActivationFactory = D3D11CreateDevice(
                          0,
                          D3D_DRIVER_TYPE_HARDWARE,
                          0,
                          0x20u,
                          0,
                          0,
                          7u,
                          (ID3D11Device **)this + 15,
                          &pFeatureLevel,
                          0);
    if ( ActivationFactory == -2005270523 )
    {
      Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this + 15);
      ActivationFactory = D3D11CreateDevice(
                            0,
                            D3D_DRIVER_TYPE_WARP,
                            0,
                            0x20u,
                            0,
                            0,
                            7u,
                            (ID3D11Device **)this + 15,
                            &pFeatureLevel,
                            0);
    }
    if ( ActivationFactory >= 0 )
    {
      pvParam = 0;
      v16 = 0;
      ActivationFactory = Microsoft::WRL::ComPtr<ID3D11Device>::As<IDXGIDevice>(&pvParam);
      if ( ActivationFactory >= 0 )
      {
        ppIFactory = 0;
        LOBYTE(v16) = 1;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppIFactory);
        ActivationFactory = D2D1CreateFactory(
                              D2D1_FACTORY_TYPE_SINGLE_THREADED,
                              &_GUID_94f81a73_9212_4376_9c58_b16a3a0d3992,
                              0,
                              &ppIFactory);
        if ( ActivationFactory >= 0 )
        {
          v4 = ppIFactory;
          Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this + 16);
          ActivationFactory = (*(int (__thiscall **)(_DWORD, void *, int, char *))(*(_DWORD *)v4 + 68))(
                                *(_DWORD *)(*(_DWORD *)v4 + 68),
                                v4,
                                pvParam,
                                (char *)this + 64);
          if ( ActivationFactory >= 0 )
          {
            if ( (*((_BYTE *)this + 156) & 2) != 0 )
            {
              v10 = 0;
              LOBYTE(v16) = 2;
              v15 = 0;
              Microsoft::WRL::Wrappers::HStringReference::CreateReference(
                &hstringHeader,
                L"Windows.UI.Composition.Compositor",
                0x22u,
                0x21u);
              LOBYTE(v16) = 3;
              v7 = v15;
              Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v10);
              ActivationFactory = RoGetActivationFactory(v7, &_GUID_00000035_0000_0000_c000_000000000046, &v10);
              if ( ActivationFactory >= 0 )
              {
                v11 = 0;
                LOBYTE(v16) = 4;
                Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v11);
                ActivationFactory = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, int *))**v10)(
                                      **v10,
                                      v10,
                                      &_GUID_22118adf_23f1_4801_bcfa_66cbf48cc51b,
                                      &v11);
                if ( ActivationFactory >= 0 )
                {
                  v8 = v11;
                  Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::InternalRelease((int *)this + 17);
                  ActivationFactory = (*(int (__thiscall **)(_DWORD, int, _DWORD, _DWORD, GUID *, char *))(*(_DWORD *)v8 + 24))(
                                        *(_DWORD *)(*(_DWORD *)v8 + 24),
                                        v8,
                                        *((_DWORD *)this + 16),
                                        0,
                                        &_GUID_b403ca50_7f8c_4e83_985f_cc45060036d8,
                                        (char *)this + 68);
                  if ( ActivationFactory >= 0 )
                    ActivationFactory = Microsoft::WRL::ComPtr<Windows::UI::Composition::ICompositor>::As<IDCompositionDesktopDevicePartner>((char *)this + 56);
                }
                LOBYTE(v16) = 3;
                Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v11);
              }
              v15 = 0;
              LOBYTE(v16) = 1;
              Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v10);
            }
            else
            {
              Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this + 14);
              ActivationFactory = DCompositionCreateDevice2(
                                    *((_DWORD *)this + 16),
                                    &_GUID_d14b6158_c3fa_4bce_9c1f_b61d8665eab0,
                                    (char *)this + 56);
            }
            if ( ActivationFactory >= 0 )
            {
              Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this + 18);
              ActivationFactory = CoCreateInstance(
                                    &CLSID_UIAnimationManager2,
                                    0,
                                    1u,
                                    &_GUID_d8b6f7d4_4109_4d3f_acee_879926968cb1,
                                    (LPVOID *)this + 18);
              if ( ActivationFactory >= 0 )
              {
                Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this + 20);
                ActivationFactory = CoCreateInstance(
                                      &CLSID_UIAnimationTransitionLibrary2,
                                      0,
                                      1u,
                                      &_GUID_03cfae53_9580_4ee3_b363_2ece51b4af6a,
                                      (LPVOID *)this + 20);
              }
            }
          }
        }
        LOBYTE(v16) = 0;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppIFactory);
      }
      v16 = -1;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&pvParam);
      if ( ActivationFactory >= 0 )
      {
        v5 = (_DWORD *)((char *)this + 76);
        Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this + 19);
        ActivationFactory = CoCreateInstance(
                              &CLSID_UIAnimationTimer,
                              0,
                              1u,
                              &_GUID_6b0efad1_a053_41d6_9085_33a689144665,
                              (LPVOID *)this + 19);
        if ( ActivationFactory >= 0 )
        {
          pvParam = 0;
          v16 = 5;
          ActivationFactory = Microsoft::WRL::ComPtr<IUIAnimationManager2>::As<IUIAnimationTimerUpdateHandler>(&pvParam);
          if ( ActivationFactory >= 0 )
          {
            ActivationFactory = (*(int (__thiscall **)(_DWORD, _DWORD, int, int))(*(_DWORD *)*v5 + 12))(
                                  *(_DWORD *)(*(_DWORD *)*v5 + 12),
                                  *v5,
                                  pvParam,
                                  1);
            if ( ActivationFactory >= 0 )
            {
              ppIFactory = 0;
              LOBYTE(v16) = 6;
              Microsoft::WRL::ComPtr<HotkeyHandler>::InternalRelease((int *)&ppIFactory);
              ActivationFactory = Microsoft::WRL::Details::MakeAndInitialize<CDCompThumbnailTimerEventHandler,IUIAnimationTimerEventHandler,>(&ppIFactory);
              if ( ActivationFactory >= 0 )
                ActivationFactory = (*(int (__thiscall **)(_DWORD, _DWORD, void *))(*(_DWORD *)*v5 + 16))(
                                      *(_DWORD *)(*(_DWORD *)*v5 + 16),
                                      *v5,
                                      ppIFactory);
              LOBYTE(v16) = 5;
              Microsoft::WRL::ComPtr<HotkeyHandler>::InternalRelease((int *)&ppIFactory);
            }
          }
          v16 = -1;
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&pvParam);
        }
      }
    }
    ThreadUILanguage = GetThreadUILanguage();
    *((_BYTE *)this + 154) = IsBiDiLocale((void *)ThreadUILanguage) != 0;
    if ( ActivationFactory >= 0 )
    {
      ActivationFactory = CSwitchThumbnailDeviceManager::_LoadPVLInfo(this);
      if ( ActivationFactory >= 0 )
      {
        pvParam = 0;
        ppIFactory = (void *)4;
        RegGetValueW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\Switcher",
          L"AllowSlowAnimations",
          0x10u,
          0,
          &pvParam,
          (LPDWORD)&ppIFactory);
        *((_BYTE *)this + 153) = pvParam != 0;
      }
    }
  }
  return ActivationFactory;
}
