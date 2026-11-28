/*
 * XREFs of ?_GetDelegateSourceItem@CDelegatingTransfer@@AEAAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x1802B6A3C
 * Callers:
 *     ?ApplyPropertiesToItem@CDelegatingTransfer@@UEAAJPEAUIShellItem@@PEAPEAU2@@Z @ 0x1802B55B0 (-ApplyPropertiesToItem@CDelegatingTransfer@@UEAAJPEAUIShellItem@@PEAPEAU2@@Z.c)
 *     ?CopyItem@CDelegatingTransfer@@UEAAJPEAUIShellItem@@0PEBGKW4COPY_ITEM_FLAGS@@PEAPEAU2@@Z @ 0x1802B57A0 (-CopyItem@CDelegatingTransfer@@UEAAJPEAUIShellItem@@0PEBGKW4COPY_ITEM_FLAGS@@PEAPEAU2@@Z.c)
 *     ?GetDefaultDestinationName@CDelegatingTransfer@@UEAAJPEAUIShellItem@@0PEAPEAG@Z @ 0x1802B59D0 (-GetDefaultDestinationName@CDelegatingTransfer@@UEAAJPEAUIShellItem@@0PEAPEAG@Z.c)
 *     ?IsCopySupported@CDelegatingTransfer@@UEAAJPEAUIShellItem@@0PEAH@Z @ 0x1802B5DE0 (-IsCopySupported@CDelegatingTransfer@@UEAAJPEAUIShellItem@@0PEAH@Z.c)
 *     ?LinkItem@CDelegatingTransfer@@UEAAJPEAUIShellItem@@0PEBGKPEAPEAU2@@Z @ 0x1802B5F50 (-LinkItem@CDelegatingTransfer@@UEAAJPEAUIShellItem@@0PEBGKPEAPEAU2@@Z.c)
 *     ?MoveItem@CDelegatingTransfer@@UEAAJPEAUIShellItem@@0PEBGKPEAPEAU2@@Z @ 0x1802B60B0 (-MoveItem@CDelegatingTransfer@@UEAAJPEAUIShellItem@@0PEBGKPEAPEAU2@@Z.c)
 *     ?OpenItem@CDelegatingTransfer@@UEAAJPEAUIShellItem@@KAEBU_GUID@@PEAPEAX@Z @ 0x1802B6240 (-OpenItem@CDelegatingTransfer@@UEAAJPEAUIShellItem@@KAEBU_GUID@@PEAPEAX@Z.c)
 *     ?RecycleItem@CDelegatingTransfer@@UEAAJPEAUIShellItem@@0KPEAPEAU2@@Z @ 0x1802B6420 (-RecycleItem@CDelegatingTransfer@@UEAAJPEAUIShellItem@@0KPEAPEAU2@@Z.c)
 *     ?RemoveItem@CDelegatingTransfer@@UEAAJPEAUIShellItem@@K@Z @ 0x1802B6650 (-RemoveItem@CDelegatingTransfer@@UEAAJPEAUIShellItem@@K@Z.c)
 *     ?RenameItem@CDelegatingTransfer@@UEAAJPEAUIShellItem@@PEBGKPEAPEAU2@@Z @ 0x1802B6750 (-RenameItem@CDelegatingTransfer@@UEAAJPEAUIShellItem@@PEBGKPEAPEAU2@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800204EC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180021000 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CDelegatingTransfer::_GetDelegateSourceItem(
        CDelegatingTransfer *this,
        struct IShellItem *a2,
        const struct _GUID *a3,
        void **a4)
{
  struct IShellItemVtbl *lpVtbl; // rdi
  int v7; // ebx
  __int64 v8; // rbx
  __int64 (__fastcall *v9)(__int64, __int64 (__fastcall ****)(_QWORD, GUID *, void **)); // rdi
  __int64 v11; // [rsp+30h] [rbp-20h] BYREF
  __int64 (__fastcall ***v12)(_QWORD, GUID *, void **); // [rsp+38h] [rbp-18h] BYREF
  __int64 v13; // [rsp+40h] [rbp-10h] BYREF

  *a4 = 0LL;
  v11 = 0LL;
  lpVtbl = a2->lpVtbl;
  if ( (*((_BYTE *)this + 56) & 1) != 0 )
  {
    v13 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v13);
    v7 = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, __int64 *))lpVtbl->BindToHandler)(
           a2,
           0LL,
           &BHID_SFObject,
           &GUID_3c5a1c94_c951_4cb7_bb6d_3b93f30cce93,
           &v13);
    if ( v7 >= 0 )
    {
      v12 = 0LL;
      v8 = v13;
      v9 = *(__int64 (__fastcall **)(__int64, __int64 (__fastcall ****)(_QWORD, GUID *, void **)))(*(_QWORD *)v13 + 32LL);
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v12);
      v7 = v9(v8, &v12);
      if ( v7 >= 0 )
        v7 = (**v12)(v12, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, a4);
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v12);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v13);
  }
  else
  {
    v7 = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, void **))lpVtbl->QueryInterface)(
           a2,
           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           a4);
  }
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v11);
  return (unsigned int)v7;
}
