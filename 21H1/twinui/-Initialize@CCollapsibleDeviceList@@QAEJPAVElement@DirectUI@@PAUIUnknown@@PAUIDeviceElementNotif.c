/*
 * XREFs of ?Initialize@CCollapsibleDeviceList@@QAEJPAVElement@DirectUI@@PAUIUnknown@@PAUIDeviceElementNotify@@_NPAUIDeviceElementSource@@PAK@Z @ 0x104066CA
 * Callers:
 *     ?_InitPrinterList@DevicesUI@@AAEXXZ @ 0x104037C0 (-_InitPrinterList@DevicesUI@@AAEXXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x100A3D4D (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SG_NPAUHINSTANCE__@@IGPAPBGPAG@Z @ 0x101AA0CC (-FindAndSize@ResourceString@Internal@Windows@@SG_NPAUHINSTANCE__@@IGPAPBGPAG@Z.c)
 */

int __thiscall CCollapsibleDeviceList::Initialize(
        HINSTANCE this,
        struct DirectUI::Element *a2,
        struct IUnknown *a3,
        struct IDeviceElementNotify *a4,
        bool a5,
        struct IDeviceElementSource *a6,
        unsigned int *a7)
{
  unsigned int v8; // edx
  int v9; // esi
  int (__thiscall *v10)(_DWORD, _DWORD, _DWORD, HINSTANCE, HINSTANCE, struct IDeviceElementNotify *, struct IDeviceElementSource *, _DWORD); // ecx
  const unsigned __int16 **v12; // [esp+0h] [ebp-20h]
  unsigned __int16 *v13; // [esp+4h] [ebp-1Ch]
  const unsigned __int16 *v14[3]; // [esp+Ch] [ebp-14h] BYREF
  unsigned int v15; // [esp+18h] [ebp-8h] BYREF
  unsigned __int16 v16[2]; // [esp+1Ch] [ebp-4h] BYREF

  *(_DWORD *)this = a2;
  if ( *((struct IDeviceElementSource **)this + 5) != a6 )
  {
    *(_DWORD *)v16 = a6;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)v16);
    *(_DWORD *)(struct HINSTANCE__ *)v16 = this[5];
    *((_DWORD *)this + 5) = a6;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v16);
  }
  v8 = *((_DWORD *)this + 2);
  memset(v14, 0, sizeof(v14));
  v9 = -2147467259;
  if ( Windows::Internal::ResourceString::FindAndSize(
         v8,
         (HMODULE)&_ImageBase,
         this,
         (const WCHAR **)&v15,
         v16,
         v12,
         v13) )
  {
    v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           v14,
           (unsigned __int16 *)v15,
           v16[0]);
  }
  if ( v9 >= 0 )
  {
    v9 = DirectUI::Element::SetAccName(*(DirectUI::Element **)this, v14[0]);
    if ( v9 >= 0 )
    {
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 3);
      v9 = ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), struct IUnknown *, GUID *, HINSTANCE))a3->QueryInterface)(
             a3->QueryInterface,
             a3,
             &_GUID_4e031460_098d_4d1e_a6e1_58577e81f0c7,
             this + 3);
      if ( v9 >= 0 )
      {
        v10 = *(int (__thiscall **)(_DWORD, _DWORD, _DWORD, HINSTANCE, HINSTANCE, struct IDeviceElementNotify *, struct IDeviceElementSource *, _DWORD))(**((_DWORD **)this + 3) + 12);
        v9 = v10(v10, *((_DWORD *)this + 3), *(_DWORD *)this, this + 6, this + 139, a4, a6, 0);
        if ( v9 >= 0 && a5 )
        {
          v9 = (*(int (__thiscall **)(_DWORD, struct IDeviceElementSource *, HINSTANCE, HINSTANCE))(*(_DWORD *)a6 + 12))(
                 *(_DWORD *)(*(_DWORD *)a6 + 12),
                 a6,
                 this + 6,
                 this + 139);
          if ( v9 >= 0 )
            v9 = (*(int (__thiscall **)(_DWORD, struct IDeviceElementSource *))(*(_DWORD *)a6 + 28))(
                   *(_DWORD *)(*(_DWORD *)a6 + 28),
                   a6);
        }
      }
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v14);
  return v9;
}
