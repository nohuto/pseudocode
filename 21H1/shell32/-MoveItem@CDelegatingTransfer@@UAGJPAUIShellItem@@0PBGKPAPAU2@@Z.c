/*
 * XREFs of ?MoveItem@CDelegatingTransfer@@UAGJPAUIShellItem@@0PBGKPAPAU2@@Z @ 0x69AC56F0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??0CTransferAdviseWrapper@CDelegatingTransfer@@QAE@PAUITransferAdviseSink@@PAUITransferSource@@@Z @ 0x69AC4A7A (--0CTransferAdviseWrapper@CDelegatingTransfer@@QAE@PAUITransferAdviseSink@@PAUITransferSource@@@.c)
 *     ??1CTransferAdviseWrapper@CDelegatingTransfer@@QAE@XZ @ 0x69AC4B7D (--1CTransferAdviseWrapper@CDelegatingTransfer@@QAE@XZ.c)
 *     ?_GetDelegateSourceItem@CDelegatingTransfer@@AAEJPAUIShellItem@@ABU_GUID@@PAPAX@Z @ 0x69AC5DBD (-_GetDelegateSourceItem@CDelegatingTransfer@@AAEJPAUIShellItem@@ABU_GUID@@PAPAX@Z.c)
 *     ?_GetTransfer@CDelegatingTransfer@@AAEJPAUIShellItem@@ABU_GUID@@PAPAX@Z @ 0x69AC5E95 (-_GetTransfer@CDelegatingTransfer@@AAEJPAUIShellItem@@ABU_GUID@@PAPAX@Z.c)
 */

int __stdcall CDelegatingTransfer::MoveItem(
        struct ITransferAdviseSink **this,
        struct IShellItem *a2,
        struct IShellItem *a3,
        const unsigned __int16 *a4,
        unsigned int a5,
        struct IShellItem **a6)
{
  int Transfer; // edi
  int *v7; // ebx
  const struct _GUID *v8; // ecx
  struct ITransferSource *v10; // [esp+24h] [ebp-20h] BYREF
  _BYTE v11[8]; // [esp+28h] [ebp-1Ch] BYREF
  void *v12[4]; // [esp+30h] [ebp-14h] BYREF
  int v13; // [esp+40h] [ebp-4h]

  *a6 = 0;
  Transfer = CDelegatingTransfer::_GetTransfer(
               (CDelegatingTransfer *)(this - 1),
               a2,
               &_GUID_00adb003_bde9_45c6_8e29_d09f9353e108,
               (void **)&v10);
  v7 = (int *)(this + 8);
  if ( Transfer >= 0 )
  {
    CDelegatingTransfer::CTransferAdviseWrapper::CTransferAdviseWrapper(
      (CDelegatingTransfer::CTransferAdviseWrapper *)v11,
      this[7],
      v10);
    v13 = 0;
    if ( *v7 )
      Transfer = ((int (__thiscall *)(HRESULT (__stdcall *)(ITransferSource *, IPropertyChangeArray *), struct ITransferSource *, int))v10->lpVtbl->SetProperties)(
                   v10->lpVtbl->SetProperties,
                   v10,
                   *v7);
    else
      Transfer = 0;
    if ( Transfer >= 0 )
    {
      v12[0] = 0;
      LOBYTE(v13) = 1;
      Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)v12);
      Transfer = CDelegatingTransfer::_GetDelegateSourceItem((CDelegatingTransfer *)(this - 1), a2, v8, v12);
      if ( Transfer >= 0 )
        Transfer = ((int (__thiscall *)(HRESULT (__stdcall *)(ITransferSource *, IShellItem *, IShellItem *, LPCWSTR, TRANSFER_SOURCE_FLAGS, IShellItem **), struct ITransferSource *, void *, struct IShellItem *, const unsigned __int16 *, unsigned int, struct IShellItem **))v10->lpVtbl->MoveItem)(
                     v10->lpVtbl->MoveItem,
                     v10,
                     v12[0],
                     a3,
                     a4,
                     a5,
                     a6);
      LOBYTE(v13) = 0;
      Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)v12);
    }
    ((void (__thiscall *)(ULONG (__stdcall *)(ITransferSource *), struct ITransferSource *))v10->lpVtbl->Release)(
      v10->lpVtbl->Release,
      v10);
    CDelegatingTransfer::CTransferAdviseWrapper::~CTransferAdviseWrapper((CDelegatingTransfer::CTransferAdviseWrapper *)v11);
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(v7);
  return Transfer;
}
