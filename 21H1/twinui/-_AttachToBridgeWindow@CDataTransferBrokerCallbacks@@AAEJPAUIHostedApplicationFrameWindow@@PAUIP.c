/*
 * XREFs of ?_AttachToBridgeWindow@CDataTransferBrokerCallbacks@@AAEJPAUIHostedApplicationFrameWindow@@PAUIPopupWindow@@@Z @ 0x10369A58
 * Callers:
 *     ?ActivateSharingTarget@CDataTransferBrokerCallbacks@@UAGJPAU_GUID@@PAUSHARING_ACTIVATION_INFO@@PAUIInspectable@@@Z @ 0x10368070 (-ActivateSharingTarget@CDataTransferBrokerCallbacks@@UAGJPAU_GUID@@PAUSHARING_ACTIVATION_INFO@@P.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWeakReference@@@WRL@Microsoft@@IAEKXZ @ 0x100AA98C (-InternalRelease@-$ComPtr@UIWeakReference@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QAEPAVWeakRef@23@XZ @ 0x100F8B23 (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QAEPAVWeakRef@23@XZ.c)
 *     ??$AsWeak@UICurrentLocationRequestDeferral@Provider@Pickers@Storage@Windows@@@WRL@Microsoft@@YGJPAUICurrentLocationRequestDeferral@Provider@Pickers@Storage@Windows@@PAVWeakRef@01@@Z @ 0x101A3482 (--$AsWeak@UICurrentLocationRequestDeferral@Provider@Pickers@Storage@Windows@@@WRL@Microsoft@@YGJ.c)
 *     _WPP_SF_dq@24 @ 0x1036A2AD (_WPP_SF_dq@24.c)
 */

int __thiscall CDataTransferBrokerCallbacks::_AttachToBridgeWindow(
        CDataTransferBrokerCallbacks *this,
        struct IHostedApplicationFrameWindow *a2,
        IUnknown *punkSite)
{
  CDataTransferBrokerCallbacks *v3; // ebx
  int *v4; // eax
  int v5; // edi
  char v7; // [esp+8h] [ebp-14h]
  int *v8; // [esp+Ch] [ebp-10h] BYREF
  int v9; // [esp+10h] [ebp-Ch] BYREF
  int v10; // [esp+14h] [ebp-8h] BYREF
  IUnknown *punk; // [esp+18h] [ebp-4h] BYREF

  v9 = 0;
  v3 = this;
  v8 = &v9;
  v7 = (char)this;
  v4 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(&v8);
  v5 = Microsoft::WRL::AsWeak<Windows::Storage::Pickers::Provider::ICurrentLocationRequestDeferral>((_DWORD **)v3, v4);
  if ( v5 >= 0 )
  {
    punk = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&punk);
    v5 = (**(int (__thiscall ***)(_DWORD, struct IHostedApplicationFrameWindow *, GUID *, IUnknown **))a2)(
           **(_DWORD **)a2,
           a2,
           &_GUID_95fcc048_4723_43dc_a407_f8ea1f20e9ed,
           &punk);
    if ( v5 >= 0 )
    {
      v5 = ((int (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *, int))punk->__vftable[5].AddRef)(
             punk->__vftable[5].AddRef,
             punk,
             v9);
      if ( v5 >= 0 )
      {
        v10 = 0;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v10);
        v5 = (**(int (__thiscall ***)(_DWORD, struct IHostedApplicationFrameWindow *, GUID *, int *))a2)(
               **(_DWORD **)a2,
               a2,
               &_GUID_b53e8611_37c6_47ad_8744_b85076e475d6,
               &v10);
        if ( v5 >= 0 )
        {
          v8 = 0;
          v5 = (*(int (__thiscall **)(_DWORD, int, int **))(*(_DWORD *)v10 + 12))(
                 *(_DWORD *)(*(_DWORD *)v10 + 12),
                 v10,
                 &v8);
          if ( v5 >= 0 )
          {
            v5 = ((int (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *, int *))punkSite->__vftable[14].AddRef)(
                   punkSite->__vftable[14].AddRef,
                   punkSite,
                   v8);
            if ( v5 >= 0 )
            {
              IUnknown_SetSite(punk, punkSite);
              ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *, _DWORD, _DWORD))punk->__vftable[4].AddRef)(
                punk->__vftable[4].AddRef,
                punk,
                0,
                0);
            }
          }
        }
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v10);
      }
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&punk);
    LOBYTE(v3) = v7;
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_dq(*((_DWORD *)WPP_GLOBAL_Control + 24), *((_DWORD *)WPP_GLOBAL_Control + 25), (char)v3, v5);
  }
  Microsoft::WRL::ComPtr<IWeakReference>::InternalRelease(&v9);
  return v5;
}
