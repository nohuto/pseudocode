/*
 * XREFs of ?Initialize@CCollapsibleDeviceList@@QAEJPAVElement@DirectUI@@PAUIUnknown@@@Z @ 0x10406610
 * Callers:
 *     ?_InitProjectList@DevicesUI@@AAEXXZ @ 0x10403894 (-_InitProjectList@DevicesUI@@AAEXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x100A3D4D (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SG_NPAUHINSTANCE__@@IGPAPBGPAG@Z @ 0x101AA0CC (-FindAndSize@ResourceString@Internal@Windows@@SG_NPAUHINSTANCE__@@IGPAPBGPAG@Z.c)
 *     ?Create@?$DynamicArrayBase@PAVElement@DirectUI@@V?$DoubleAllocationPolicy@PAVElement@DirectUI@@@2@$00$0A@@DirectUI@@SGJI_NPAPAV12@@Z @ 0x1035F2A4 (-Create@-$DynamicArrayBase@PAVElement@DirectUI@@V-$DoubleAllocationPolicy@PAVElement@DirectUI@@@.c)
 */

int __thiscall CCollapsibleDeviceList::Initialize(HINSTANCE this, struct DirectUI::Element *a2, struct IUnknown *a3)
{
  const unsigned __int16 *v4; // ebx
  int v5; // esi
  unsigned int v6; // edx
  int v7; // eax
  int v8; // ecx
  const unsigned __int16 **v10; // [esp+0h] [ebp-20h]
  unsigned __int16 *v11; // [esp+4h] [ebp-1Ch]
  _DWORD v12[3]; // [esp+Ch] [ebp-14h] BYREF
  unsigned int v13; // [esp+18h] [ebp-8h] BYREF
  unsigned __int16 v14; // [esp+1Ch] [ebp-4h] BYREF

  v4 = 0;
  v5 = -2147467259;
  memset(v12, 0, sizeof(v12));
  v6 = *((_DWORD *)this + 2);
  *(_DWORD *)this = a2;
  if ( Windows::Internal::ResourceString::FindAndSize(
         v6,
         (HMODULE)&_ImageBase,
         this,
         (const WCHAR **)&v13,
         &v14,
         v10,
         v11) )
  {
    v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           v12,
           (unsigned __int16 *)v13,
           v14);
    v4 = (const unsigned __int16 *)v12[0];
    v5 = v7;
  }
  if ( v5 >= 0 )
  {
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 4);
    v5 = ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), struct IUnknown *, GUID *, HINSTANCE))a3->QueryInterface)(
           a3->QueryInterface,
           a3,
           &_GUID_a6941c77_b4c6_407b_a477_2389845a93c8,
           this + 4);
    if ( v5 >= 0 )
    {
      v5 = DirectUI::Element::SetAccName(*(DirectUI::Element **)this, v4);
      if ( v5 >= 0 )
      {
        v5 = DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Create(
               v8,
               1u,
               (unsigned int **)&v13);
        if ( v5 < 0 )
          *((_DWORD *)this + 1) = 0;
        else
          *((_DWORD *)this + 1) = v13;
      }
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v12);
  return v5;
}
