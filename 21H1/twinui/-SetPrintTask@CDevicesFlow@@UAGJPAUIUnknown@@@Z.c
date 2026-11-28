/*
 * XREFs of ?SetPrintTask@CDevicesFlow@@UAGJPAUIUnknown@@@Z @ 0x1036F3D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??4?$ComPtr@UIAudioSessionControl@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z @ 0x101A1460 (--4-$ComPtr@UIAudioSessionControl@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z.c)
 */

int __stdcall CDevicesFlow::SetPrintTask(CDevicesFlow *this, struct IUnknown *a2)
{
  int v2; // edi
  int v3; // ecx
  int v5; // [esp+4h] [ebp-4h] BYREF

  v5 = 0;
  if ( a2 )
  {
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v5);
    v2 = ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), struct IUnknown *, GUID *, int *))a2->QueryInterface)(
           a2->QueryInterface,
           a2,
           &_GUID_27048c11_da95_4883_be94_382d87315c9e,
           &v5);
    if ( v2 >= 0 )
    {
      v2 = (*(int (__thiscall **)(_DWORD, int))(*(_DWORD *)v5 + 16))(*(_DWORD *)(*(_DWORD *)v5 + 16), v5);
      if ( v2 >= 0 )
      {
        v3 = *((_DWORD *)this + 13);
        if ( v3 )
          (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)v3 + 20))(
            *(_DWORD *)(*(_DWORD *)v3 + 20),
            *((_DWORD *)this + 13));
        Microsoft::WRL::ComPtr<IAudioSessionControl>::operator=((int *)this + 13, &v5);
      }
    }
  }
  else
  {
    v2 = -2147024809;
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v5);
  return v2;
}
