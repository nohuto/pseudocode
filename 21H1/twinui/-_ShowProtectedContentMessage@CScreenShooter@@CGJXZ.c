/*
 * XREFs of ?_ShowProtectedContentMessage@CScreenShooter@@CGJXZ @ 0x103FC346
 * Callers:
 *     ?TakeWindowScreenshot@CScreenShooter@@SGJPAUHWND__@@PAUIUnknown@@PBG_N@Z @ 0x103FBAA0 (-TakeWindowScreenshot@CScreenShooter@@SGJPAUHWND__@@PAUIUnknown@@PBG_N@Z.c)
 *     ?TakeWindowScreenshotBlocking@CScreenShooter@@SGJPAUIUnknown@@PBGPAUHWND__@@@Z @ 0x103FBB78 (-TakeWindowScreenshotBlocking@CScreenShooter@@SGJPAUIUnknown@@PBGPAUHWND__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x100A3D4D (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SG_NPAUHINSTANCE__@@IGPAPBGPAG@Z @ 0x101AA0CC (-FindAndSize@ResourceString@Internal@Windows@@SG_NPAUHINSTANCE__@@IGPAPBGPAG@Z.c)
 *     ?GetProtectedContentMessage@CScreenShooter@@SGJPAPAG@Z @ 0x103FA466 (-GetProtectedContentMessage@CScreenShooter@@SGJPAPAG@Z.c)
 */

HRESULT __usercall CScreenShooter::_ShowProtectedContentMessage@<eax>(const unsigned __int16 **a1@<ebx>)
{
  const unsigned __int16 *v1; // edi
  HRESULT ProtectedContentMessage; // esi
  LPVOID v3; // esi
  HINSTANCE v4; // ecx
  int v5; // ebx
  int v6; // eax
  HINSTANCE v7; // ecx
  int v8; // eax
  const unsigned __int16 **v11; // [esp-4h] [ebp-44h]
  unsigned __int16 *v12; // [esp+0h] [ebp-40h]
  unsigned __int16 *v13; // [esp+0h] [ebp-40h]
  _DWORD v14[3]; // [esp+8h] [ebp-38h] BYREF
  _DWORD v15[3]; // [esp+14h] [ebp-2Ch] BYREF
  const unsigned __int16 *v16; // [esp+20h] [ebp-20h] BYREF
  int v17; // [esp+24h] [ebp-1Ch]
  int v18; // [esp+28h] [ebp-18h]
  unsigned int v19; // [esp+2Ch] [ebp-14h] BYREF
  LPVOID ppv; // [esp+30h] [ebp-10h] BYREF
  int v21; // [esp+34h] [ebp-Ch] BYREF
  unsigned int v22; // [esp+38h] [ebp-8h] BYREF
  unsigned __int16 v23; // [esp+3Ch] [ebp-4h] BYREF

  v1 = 0;
  ppv = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  ProtectedContentMessage = CoCreateInstance(
                              &CLSID_PopupWindowFactory,
                              0,
                              1u,
                              &_GUID_6a0017fe_df25_46eb_8a96_38df889cb5b1,
                              &ppv);
  if ( ProtectedContentMessage >= 0 )
  {
    v3 = ppv;
    v21 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v21);
    ProtectedContentMessage = (*(int (__thiscall **)(_DWORD, LPVOID, int *))(*(_DWORD *)v3 + 40))(
                                *(_DWORD *)(*(_DWORD *)v3 + 40),
                                v3,
                                &v21);
    if ( ProtectedContentMessage >= 0 )
    {
      v16 = 0;
      v17 = 0;
      v18 = 0;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v16);
      v17 = -1;
      v18 = -1;
      ProtectedContentMessage = CScreenShooter::GetProtectedContentMessage((int *)&v16);
      if ( ProtectedContentMessage >= 0 )
      {
        v5 = 0;
        memset(v14, 0, sizeof(v14));
        ProtectedContentMessage = -2147467259;
        if ( Windows::Internal::ResourceString::FindAndSize(
               0x1BD3u,
               (HMODULE)&_ImageBase,
               v4,
               (const WCHAR **)&v22,
               &v23,
               a1,
               v12) )
        {
          v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                 v14,
                 (unsigned __int16 *)v22,
                 v23);
          v5 = v14[0];
          ProtectedContentMessage = v6;
        }
        if ( ProtectedContentMessage >= 0 )
        {
          ProtectedContentMessage = DirectUI::RichText::Create(0, 0, (struct DirectUI::Element **)&v22);
          if ( ProtectedContentMessage >= 0 )
          {
            memset(v15, 0, sizeof(v15));
            ProtectedContentMessage = -2147467259;
            if ( Windows::Internal::ResourceString::FindAndSize(
                   0x1BD1u,
                   (HMODULE)&_ImageBase,
                   v7,
                   (const WCHAR **)&v19,
                   &v23,
                   v11,
                   v13) )
            {
              v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                     v15,
                     (unsigned __int16 *)v19,
                     v23);
              v1 = (const unsigned __int16 *)v15[0];
              ProtectedContentMessage = v8;
            }
            if ( ProtectedContentMessage < 0
              || (DirectUI::Element::SetAccessible((DirectUI::Element *)v22, 1),
                  DirectUI::Element::SetID((DirectUI::Element *)v22, L"ModalDialogElement"),
                  ProtectedContentMessage = DirectUI::Element::SetFont((DirectUI::Element *)v22, v1),
                  ProtectedContentMessage < 0)
              || (ProtectedContentMessage = DirectUI::Element::SetContentString((DirectUI::Element *)v22, v16),
                  ProtectedContentMessage < 0)
              || (ProtectedContentMessage = (*(int (__thiscall **)(_DWORD, int, unsigned int))(*(_DWORD *)v21 + 172))(
                                              *(_DWORD *)(*(_DWORD *)v21 + 172),
                                              v21,
                                              v22),
                  ProtectedContentMessage < 0) )
            {
              DirectUI::Element::Destroy((DirectUI::Element *)v22, 1);
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v15);
            if ( ProtectedContentMessage >= 0 )
            {
              ProtectedContentMessage = (*(int (__thiscall **)(_DWORD, int, int))(*(_DWORD *)v21 + 16))(
                                          *(_DWORD *)(*(_DWORD *)v21 + 16),
                                          v21,
                                          v5);
              if ( ProtectedContentMessage >= 0 )
                ProtectedContentMessage = (*(int (__thiscall **)(_DWORD, int))(*(_DWORD *)v21 + 136))(
                                            *(_DWORD *)(*(_DWORD *)v21 + 136),
                                            v21);
            }
          }
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v14);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v16);
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v21);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  return ProtectedContentMessage;
}
