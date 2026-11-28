/*
 * XREFs of ?_CreateAndFillPopup@CActivationErrorPopup@@AAEJXZ @ 0x101AEE3F
 * Callers:
 *     ?CreateAndShowModal@CActivationErrorPopup@@QAEJPBGPAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x101A9F92 (-CreateAndShowModal@CActivationErrorPopup@@QAEJPBGPAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x100A3D4D (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z @ 0x100A8C90 (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SG_NPAUHINSTANCE__@@IGPAPBGPAG@Z @ 0x101AA0CC (-FindAndSize@ResourceString@Internal@Windows@@SG_NPAUHINSTANCE__@@IGPAPBGPAG@Z.c)
 *     ?_SetDUIContentHelper@CActivationErrorPopup@@AAEJPAUIPopupWindow@@@Z @ 0x101AF400 (-_SetDUIContentHelper@CActivationErrorPopup@@AAEJPAUIPopupWindow@@@Z.c)
 *     ?_SetPopupCommandsHelper@CActivationErrorPopup@@AAEJPAUIPopupWindow@@@Z @ 0x101AF603 (-_SetPopupCommandsHelper@CActivationErrorPopup@@AAEJPAUIPopupWindow@@@Z.c)
 */

HRESULT __thiscall CActivationErrorPopup::_CreateAndFillPopup(CActivationErrorPopup *this)
{
  int v2; // edi
  HRESULT v3; // esi
  LPVOID v4; // esi
  int v5; // eax
  int v6; // eax
  const unsigned __int16 **v8; // [esp+0h] [ebp-28h]
  unsigned __int16 *v9; // [esp+4h] [ebp-24h]
  _DWORD v10[3]; // [esp+Ch] [ebp-1Ch] BYREF
  struct HINSTANCE__ v11; // [esp+18h] [ebp-10h] BYREF
  LPVOID ppv; // [esp+1Ch] [ebp-Ch] BYREF
  struct IPopupWindow *v13; // [esp+20h] [ebp-8h] BYREF
  unsigned __int16 v14; // [esp+24h] [ebp-4h] BYREF

  v2 = 0;
  ppv = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  v3 = CoCreateInstance(&CLSID_PopupWindowFactory, 0, 1u, &_GUID_6a0017fe_df25_46eb_8a96_38df889cb5b1, &ppv);
  if ( v3 >= 0 )
  {
    v3 = (*(int (__thiscall **)(_DWORD, LPVOID, int))(*(_DWORD *)ppv + 12))(*(_DWORD *)(*(_DWORD *)ppv + 12), ppv, 1);
    if ( v3 >= 0 )
    {
      v4 = ppv;
      v13 = 0;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v13);
      v3 = (*(int (__thiscall **)(_DWORD, LPVOID, struct IPopupWindow **))(*(_DWORD *)v4 + 40))(
             *(_DWORD *)(*(_DWORD *)v4 + 40),
             v4,
             &v13);
      if ( v3 >= 0 )
      {
        v5 = *((_DWORD *)this + 4);
        memset(v10, 0, sizeof(v10));
        v3 = -2147467259;
        if ( Windows::Internal::ResourceString::FindAndSize(
               *(_DWORD *)(v5 + 12),
               (HMODULE)&_ImageBase,
               &v11,
               (const WCHAR **)&v11,
               &v14,
               v8,
               v9) )
        {
          v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                 v10,
                 (unsigned __int16 *)v11.unused,
                 v14);
          v2 = v10[0];
          v3 = v6;
        }
        if ( v3 >= 0 )
        {
          v3 = (*(int (__thiscall **)(_DWORD, struct IPopupWindow *, int))(*(_DWORD *)v13 + 16))(
                 *(_DWORD *)(*(_DWORD *)v13 + 16),
                 v13,
                 v2);
          if ( v3 >= 0 )
          {
            v3 = CActivationErrorPopup::_SetDUIContentHelper(this, v13);
            if ( v3 >= 0 )
            {
              v3 = CActivationErrorPopup::_SetPopupCommandsHelper(this, v13);
              if ( v3 >= 0 )
              {
                Microsoft::WRL::ComPtr<IApplicationView>::operator=((int *)this + 13, (int *)&v13);
                v3 = (*(int (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 13) + 136))(
                       *(_DWORD *)(**((_DWORD **)this + 13) + 136),
                       *((_DWORD *)this + 13));
              }
            }
          }
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v10);
      }
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v13);
    }
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  return v3;
}
