/*
 * XREFs of ?_ShowProtectedContentMessage@CScreenShooter@@CAJXZ @ 0x180434E00
 * Callers:
 *     ?TakeWindowScreenshot@CScreenShooter@@SAJPEAUHWND__@@PEAUIUnknown@@PEBG_N@Z @ 0x180434288 (-TakeWindowScreenshot@CScreenShooter@@SAJPEAUHWND__@@PEAUIUnknown@@PEBG_N@Z.c)
 *     ?TakeWindowScreenshotBlocking@CScreenShooter@@SAJPEAUIUnknown@@PEBGPEAUHWND__@@@Z @ 0x1804343D4 (-TakeWindowScreenshotBlocking@CScreenShooter@@SAJPEAUIUnknown@@PEBGPEAUHWND__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180014D44 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006ABB8 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B1F0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x18013CD58 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ?GetProtectedContentMessage@CScreenShooter@@SAJPEAPEAG@Z @ 0x18043232C (-GetProtectedContentMessage@CScreenShooter@@SAJPEAPEAG@Z.c)
 */

__int64 CScreenShooter::_ShowProtectedContentMessage(void)
{
  HRESULT ProtectedContentMessage; // ebx
  LPVOID v1; // rbx
  __int64 v2; // r8
  __int64 v3; // rsi
  HRESULT v4; // eax
  __int64 v5; // r8
  const unsigned __int16 *v6; // rdi
  HRESULT v7; // eax
  unsigned __int16 *v9; // [rsp+30h] [rbp-19h] BYREF
  unsigned __int16 *v10; // [rsp+38h] [rbp-11h] BYREF
  __int64 v11; // [rsp+40h] [rbp-9h]
  __int64 v12; // [rsp+48h] [rbp-1h]
  _QWORD v13[3]; // [rsp+50h] [rbp+7h] BYREF
  _QWORD v14[7]; // [rsp+68h] [rbp+1Fh] BYREF
  unsigned __int16 v15; // [rsp+B0h] [rbp+67h] BYREF
  unsigned __int16 *v16; // [rsp+B8h] [rbp+6Fh] BYREF
  __int64 v17; // [rsp+C0h] [rbp+77h] BYREF
  LPVOID ppv; // [rsp+C8h] [rbp+7Fh] BYREF

  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  ProtectedContentMessage = CoCreateInstance(
                              &CLSID_PopupWindowFactory,
                              0LL,
                              1u,
                              &GUID_6a0017fe_df25_46eb_8a96_38df889cb5b1,
                              &ppv);
  if ( ProtectedContentMessage >= 0 )
  {
    v17 = 0LL;
    v1 = ppv;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v17);
    ProtectedContentMessage = (*(__int64 (__fastcall **)(LPVOID, __int64 *))(*(_QWORD *)v1 + 80LL))(v1, &v17);
    if ( ProtectedContentMessage >= 0 )
    {
      v10 = 0LL;
      v11 = 0LL;
      v12 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v10);
      v11 = -1LL;
      v12 = -1LL;
      ProtectedContentMessage = CScreenShooter::GetProtectedContentMessage(&v10);
      if ( ProtectedContentMessage >= 0 )
      {
        v3 = 0LL;
        memset(v14, 0, 24);
        ProtectedContentMessage = -2147467259;
        if ( Windows::Internal::ResourceString::FindAndSize(
               (HINSTANCE)&_ImageBase,
               0x1BD3u,
               v2,
               (const unsigned __int16 **)&v16,
               &v15) )
        {
          v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                 (__int64)v14,
                 (__int64)v16,
                 v15);
          v3 = v14[0];
          ProtectedContentMessage = v4;
        }
        if ( ProtectedContentMessage >= 0 )
        {
          ProtectedContentMessage = DirectUI::RichText::Create(0LL, 0LL, (struct DirectUI::Element **)&v16);
          if ( ProtectedContentMessage >= 0 )
          {
            v6 = 0LL;
            memset(v13, 0, sizeof(v13));
            ProtectedContentMessage = -2147467259;
            if ( Windows::Internal::ResourceString::FindAndSize(
                   (HINSTANCE)&_ImageBase,
                   0x1BD1u,
                   v5,
                   (const unsigned __int16 **)&v9,
                   &v15) )
            {
              v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                     (__int64)v13,
                     (__int64)v9,
                     v15);
              v6 = (const unsigned __int16 *)v13[0];
              ProtectedContentMessage = v7;
            }
            if ( ProtectedContentMessage < 0
              || (DirectUI::Element::SetAccessible((DirectUI::Element *)v16, 1),
                  DirectUI::Element::SetID((DirectUI::Element *)v16, L"ModalDialogElement"),
                  ProtectedContentMessage = DirectUI::Element::SetFont((DirectUI::Element *)v16, v6),
                  ProtectedContentMessage < 0)
              || (ProtectedContentMessage = DirectUI::Element::SetContentString((DirectUI::Element *)v16, v10),
                  ProtectedContentMessage < 0)
              || (ProtectedContentMessage = (*(__int64 (__fastcall **)(__int64, unsigned __int16 *))(*(_QWORD *)v17 + 344LL))(
                                              v17,
                                              v16),
                  ProtectedContentMessage < 0) )
            {
              DirectUI::Element::Destroy((DirectUI::Element *)v16, 1);
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v13);
            if ( ProtectedContentMessage >= 0 )
            {
              ProtectedContentMessage = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v17 + 32LL))(v17, v3);
              if ( ProtectedContentMessage >= 0 )
                ProtectedContentMessage = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v17 + 272LL))(v17);
            }
          }
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v14);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v10);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v17);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)ProtectedContentMessage;
}
