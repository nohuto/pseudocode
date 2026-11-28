/*
 * XREFs of ?InitializeUI@DevicesUI@@UAEJPAUHWND__@@JPAUIPopupWindow@@PAUIDataTransferBroker@@PAUIUnknown@@@Z @ 0x10402530
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InitializeUI@FlowUIBase@@UAEJPAUHWND__@@JPAUIPopupWindow@@PAUIDataTransferBroker@@PAUIUnknown@@@Z @ 0x10378020 (-InitializeUI@FlowUIBase@@UAEJPAUHWND__@@JPAUIPopupWindow@@PAUIDataTransferBroker@@PAUIUnknown@@.c)
 *     ??$As@UIDevicesFlowProvider@@@?$ComPtr@UIDevicesFlow@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIDevicesFlowProvider@@@WRL@Microsoft@@@Details@12@@Z @ 0x10402095 (--$As@UIDevicesFlowProvider@@@-$ComPtr@UIDevicesFlow@@@WRL@Microsoft@@QBEJV-$ComPtrRef@V-$ComPtr.c)
 */

int __thiscall DevicesUI::InitializeUI(
        DevicesUI *this,
        HWND hwnd,
        int a3,
        struct IPopupWindow *a4,
        struct IDataTransferBroker *a5,
        struct IUnknown *a6)
{
  DevicesUI *v6; // ebx
  int *v7; // edi
  int v8; // edi
  int v9; // edi
  int v10; // esi
  int v11; // ebx
  int v12; // eax
  int v15; // [esp+14h] [ebp-4h] BYREF

  v6 = this;
  v7 = (int *)((char *)this + 424);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 106);
  ((void (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), struct IUnknown *, GUID *, int *))a6->QueryInterface)(
    a6->QueryInterface,
    a6,
    &_GUID_2364a3f2_693e_440c_a2c6_71b51819e87f,
    v7);
  v8 = *v7;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)v6 + 107);
  v9 = (*(int (__thiscall **)(_DWORD, int, int))(*(_DWORD *)v8 + 16))(
         *(_DWORD *)(*(_DWORD *)v8 + 16),
         v8,
         (int)v6 + 428);
  if ( v9 >= 0 )
  {
    v15 = 0;
    v10 = *((_DWORD *)v6 + 106);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v15);
    v9 = (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v10 + 12))(*(_DWORD *)(*(_DWORD *)v10 + 12), v10, &v15);
    if ( v9 >= 0 )
    {
      v9 = (*(int (__thiscall **)(_DWORD, _DWORD, int))(**((_DWORD **)v6 + 106) + 20))(
             *(_DWORD *)(**((_DWORD **)v6 + 106) + 20),
             *((_DWORD *)v6 + 106),
             (int)v6 + 272);
      if ( v9 >= 0 )
      {
        v9 = Microsoft::WRL::ComPtr<IDevicesFlow>::As<IDevicesFlowProvider>(&v15, (int *)v6 + 109);
        if ( v9 >= 0 )
        {
          (*(void (__thiscall **)(_DWORD, _DWORD, int))(**((_DWORD **)v6 + 109) + 20))(
            *(_DWORD *)(**((_DWORD **)v6 + 109) + 20),
            *((_DWORD *)v6 + 109),
            (int)v6 + 276);
          if ( *((_DWORD *)v6 + 68) == 8 )
          {
            v11 = *((_DWORD *)v6 + 109);
            Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 113);
            v12 = (*(int (__thiscall **)(_DWORD, int, int, GUID *, char *))(*(_DWORD *)v11 + 12))(
                    *(_DWORD *)(*(_DWORD *)v11 + 12),
                    v11,
                    8,
                    &_GUID_87a5c210_cc7b_480a_805e_f0b769beaad1,
                    (char *)this + 452);
            v6 = this;
            v9 = v12;
          }
          if ( v9 >= 0 )
            v9 = FlowUIBase::InitializeUI(v6, hwnd, a3, a4, a5, a6);
        }
      }
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v15);
  }
  return v9;
}
