/*
 * XREFs of ?RenameItem@CDelegatingTransfer@@UEAAJPEAUIShellItem@@PEBGKPEAPEAU2@@Z @ 0x1802B6750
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
__int64 __fastcall CDelegatingTransfer::RenameItem(
        CDelegatingTransfer *this,
        struct IShellItem *a2,
        const unsigned __int16 *a3,
        unsigned int a4,
        struct IShellItem **a5)
{
  int Transfer; // ebx
  const struct _GUID *v9; // r8
  struct ITransferSource *v12; // [rsp+38h] [rbp-30h] BYREF
  void *v13; // [rsp+40h] [rbp-28h] BYREF
  _BYTE v14[16]; // [rsp+48h] [rbp-20h] BYREF

  *a5 = 0LL;
  Transfer = CDelegatingTransfer::_GetTransfer(
               (CDelegatingTransfer *)((char *)this - 8),
               a2,
               &GUID_00adb003_bde9_45c6_8e29_d09f9353e108,
               (void **)&v12);
  if ( Transfer >= 0 )
  {
    CDelegatingTransfer::CTransferAdviseWrapper::CTransferAdviseWrapper(
      (CDelegatingTransfer::CTransferAdviseWrapper *)v14,
      *((struct ITransferAdviseSink **)this + 7),
      v12);
    if ( *((_QWORD *)this + 8) )
      Transfer = ((__int64 (__fastcall *)(struct ITransferSource *))v12->lpVtbl->SetProperties)(v12);
    else
      Transfer = 0;
    if ( Transfer >= 0 )
    {
      v13 = 0LL;
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v13);
      Transfer = CDelegatingTransfer::_GetDelegateSourceItem((CDelegatingTransfer *)((char *)this - 8), a2, v9, &v13);
      if ( Transfer >= 0 )
        Transfer = ((__int64 (__fastcall *)(struct ITransferSource *, void *, const unsigned __int16 *, _QWORD, struct IShellItem **))v12->lpVtbl->RenameItem)(
                     v12,
                     v13,
                     a3,
                     a4,
                     a5);
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v13);
    }
    ((void (__fastcall *)(struct ITransferSource *))v12->lpVtbl->Release)(v12);
    CDelegatingTransfer::CTransferAdviseWrapper::~CTransferAdviseWrapper((CDelegatingTransfer::CTransferAdviseWrapper *)v14);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 8);
  return (unsigned int)Transfer;
}
