/*
 * XREFs of ?ApplyPropertiesToItem@CDelegatingTransfer@@UEAAJPEAUIShellItem@@PEAPEAU2@@Z @ 0x1802B55B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800204EC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180021000 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ??0CTransferAdviseWrapper@CDelegatingTransfer@@QEAA@PEAUITransferAdviseSink@@PEAUITransferSource@@@Z @ 0x1802B5250 (--0CTransferAdviseWrapper@CDelegatingTransfer@@QEAA@PEAUITransferAdviseSink@@PEAUITransferSource.c)
 *     ??1CTransferAdviseWrapper@CDelegatingTransfer@@QEAA@XZ @ 0x1802B539C (--1CTransferAdviseWrapper@CDelegatingTransfer@@QEAA@XZ.c)
 *     ?_GetDelegateSourceItem@CDelegatingTransfer@@AEAAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x1802B6A3C (-_GetDelegateSourceItem@CDelegatingTransfer@@AEAAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetTransfer@CDelegatingTransfer@@AEAAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x1802B6B78 (-_GetTransfer@CDelegatingTransfer@@AEAAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDelegatingTransfer::ApplyPropertiesToItem(
        CDelegatingTransfer *this,
        struct IShellItem *a2,
        struct IShellItem **a3)
{
  int Transfer; // ebx
  const struct _GUID *v7; // r8
  struct ITransferSource *v9; // [rsp+20h] [rbp-30h] BYREF
  void *v10; // [rsp+28h] [rbp-28h] BYREF
  _BYTE v11[16]; // [rsp+30h] [rbp-20h] BYREF

  *a3 = 0LL;
  Transfer = CDelegatingTransfer::_GetTransfer(
               (CDelegatingTransfer *)((char *)this - 8),
               a2,
               &GUID_00adb003_bde9_45c6_8e29_d09f9353e108,
               (void **)&v9);
  if ( Transfer >= 0 )
  {
    CDelegatingTransfer::CTransferAdviseWrapper::CTransferAdviseWrapper(
      (CDelegatingTransfer::CTransferAdviseWrapper *)v11,
      *((struct ITransferAdviseSink **)this + 7),
      v9);
    if ( *((_QWORD *)this + 8) )
      Transfer = ((__int64 (__fastcall *)(struct ITransferSource *))v9->lpVtbl->SetProperties)(v9);
    else
      Transfer = 0;
    if ( Transfer >= 0 )
    {
      v10 = 0LL;
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v10);
      Transfer = CDelegatingTransfer::_GetDelegateSourceItem((CDelegatingTransfer *)((char *)this - 8), a2, v7, &v10);
      if ( Transfer >= 0 )
        Transfer = ((__int64 (__fastcall *)(struct ITransferSource *, void *, struct IShellItem **))v9->lpVtbl->ApplyPropertiesToItem)(
                     v9,
                     v10,
                     a3);
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v10);
    }
    ((void (__fastcall *)(struct ITransferSource *))v9->lpVtbl->Release)(v9);
    CDelegatingTransfer::CTransferAdviseWrapper::~CTransferAdviseWrapper((CDelegatingTransfer::CTransferAdviseWrapper *)v11);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 8);
  return (unsigned int)Transfer;
}
