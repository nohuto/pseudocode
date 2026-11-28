/*
 * XREFs of ?_CreateChainedPopupWindow@DeviceHierarchy@@AAEJIPAPAUIPopupWindow@@@Z @ 0x10405949
 * Callers:
 *     ?_ShowDevicesUIError@DeviceHierarchy@@AAEJIPBG@Z @ 0x10406174 (-_ShowDevicesUIError@DeviceHierarchy@@AAEJIPBG@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

HRESULT __thiscall DeviceHierarchy::_CreateChainedPopupWindow(
        DeviceHierarchy *this,
        unsigned int a2,
        struct IPopupWindow **a3)
{
  HRESULT v3; // esi
  LPVOID v4; // edi
  LPVOID ppv; // [esp+10h] [ebp-20Ch] BYREF
  struct IPopupWindow *v8; // [esp+14h] [ebp-208h] BYREF
  WCHAR Buffer[256]; // [esp+18h] [ebp-204h] BYREF

  *a3 = 0;
  ppv = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  v3 = CoCreateInstance(&CLSID_PopupWindowFactory, 0, 1u, &_GUID_6a0017fe_df25_46eb_8a96_38df889cb5b1, &ppv);
  if ( v3 >= 0 )
  {
    v8 = 0;
    v4 = ppv;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v8);
    v3 = (*(int (__thiscall **)(_DWORD, LPVOID, _DWORD, struct IPopupWindow **))(*(_DWORD *)v4 + 44))(
           *(_DWORD *)(*(_DWORD *)v4 + 44),
           v4,
           0,
           &v8);
    if ( v3 >= 0 )
    {
      if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, 0x2535u, Buffer, 255) - 1) <= 0xFE )
      {
        v3 = (*(int (__thiscall **)(_DWORD, struct IPopupWindow *, WCHAR *))(*(_DWORD *)v8 + 16))(
               *(_DWORD *)(*(_DWORD *)v8 + 16),
               v8,
               Buffer);
        if ( v3 >= 0 )
        {
          v3 = (*(int (__thiscall **)(_DWORD, struct IPopupWindow *, _DWORD))(*(_DWORD *)v8 + 72))(
                 *(_DWORD *)(*(_DWORD *)v8 + 72),
                 v8,
                 *((_DWORD *)this + 37));
          if ( v3 >= 0 )
          {
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v8);
            v3 = 0;
            *a3 = v8;
          }
        }
      }
      else
      {
        v3 = -2147024774;
      }
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v8);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  return v3;
}
