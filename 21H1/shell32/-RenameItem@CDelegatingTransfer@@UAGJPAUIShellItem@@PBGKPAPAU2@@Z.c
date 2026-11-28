/*
 * XREFs of ?RenameItem@CDelegatingTransfer@@UAGJPAUIShellItem@@PBGKPAPAU2@@Z @ 0x69AC5B80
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

int __stdcall CDelegatingTransfer::RenameItem(
        struct ITransferAdviseSink **this,
        struct IShellItem *a2,
        const unsigned __int16 *a3,
        unsigned int a4,
        struct IShellItem **a5)
{
  int Transfer; // edi
  int *v6; // ebx
  const struct _GUID *v7; // ecx
  struct ITransferSource *v9; // [esp+20h] [ebp-20h] BYREF
  _BYTE v10[8]; // [esp+24h] [ebp-1Ch] BYREF
  void *v11[4]; // [esp+2Ch] [ebp-14h] BYREF
  int v12; // [esp+3Ch] [ebp-4h]

  *a5 = 0;
  Transfer = CDelegatingTransfer::_GetTransfer(
               (CDelegatingTransfer *)(this - 1),
               a2,
               &_GUID_00adb003_bde9_45c6_8e29_d09f9353e108,
               (void **)&v9);
  v6 = (int *)(this + 8);
  if ( Transfer >= 0 )
  {
    CDelegatingTransfer::CTransferAdviseWrapper::CTransferAdviseWrapper(
      (CDelegatingTransfer::CTransferAdviseWrapper *)v10,
      this[7],
      v9);
    v12 = 0;
    if ( *v6 )
      Transfer = ((int (__thiscall *)(HRESULT (__stdcall *)(ITransferSource *, IPropertyChangeArray *), struct ITransferSource *, int))v9->lpVtbl->SetProperties)(
                   v9->lpVtbl->SetProperties,
                   v9,
                   *v6);
    else
      Transfer = 0;
    if ( Transfer >= 0 )
    {
      v11[0] = 0;
      LOBYTE(v12) = 1;
      Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)v11);
      Transfer = CDelegatingTransfer::_GetDelegateSourceItem((CDelegatingTransfer *)(this - 1), a2, v7, v11);
      if ( Transfer >= 0 )
        Transfer = ((int (__thiscall *)(HRESULT (__stdcall *)(ITransferSource *, IShellItem *, LPCWSTR, TRANSFER_SOURCE_FLAGS, IShellItem **), struct ITransferSource *, void *, const unsigned __int16 *, unsigned int, struct IShellItem **))v9->lpVtbl->RenameItem)(
                     v9->lpVtbl->RenameItem,
                     v9,
                     v11[0],
                     a3,
                     a4,
                     a5);
      LOBYTE(v12) = 0;
      Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)v11);
    }
    ((void (__thiscall *)(ULONG (__stdcall *)(ITransferSource *), struct ITransferSource *))v9->lpVtbl->Release)(
      v9->lpVtbl->Release,
      v9);
    CDelegatingTransfer::CTransferAdviseWrapper::~CTransferAdviseWrapper((CDelegatingTransfer::CTransferAdviseWrapper *)v10);
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(v6);
  return Transfer;
}
