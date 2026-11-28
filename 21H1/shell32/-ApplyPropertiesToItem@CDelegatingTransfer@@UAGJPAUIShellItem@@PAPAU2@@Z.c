/*
 * XREFs of ?ApplyPropertiesToItem@CDelegatingTransfer@@UAGJPAUIShellItem@@PAPAU2@@Z @ 0x69AC4D60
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

int __stdcall CDelegatingTransfer::ApplyPropertiesToItem(
        struct ITransferAdviseSink **this,
        struct IShellItem *a2,
        struct IShellItem **a3)
{
  int Transfer; // edi
  int *v4; // ebx
  const struct _GUID *v5; // ecx
  struct ITransferSource *v7; // [esp+1Ch] [ebp-20h] BYREF
  _BYTE v8[8]; // [esp+20h] [ebp-1Ch] BYREF
  void *v9[4]; // [esp+28h] [ebp-14h] BYREF
  int v10; // [esp+38h] [ebp-4h]

  *a3 = 0;
  Transfer = CDelegatingTransfer::_GetTransfer(
               (CDelegatingTransfer *)(this - 1),
               a2,
               &_GUID_00adb003_bde9_45c6_8e29_d09f9353e108,
               (void **)&v7);
  v4 = (int *)(this + 8);
  if ( Transfer >= 0 )
  {
    CDelegatingTransfer::CTransferAdviseWrapper::CTransferAdviseWrapper(
      (CDelegatingTransfer::CTransferAdviseWrapper *)v8,
      this[7],
      v7);
    v10 = 0;
    if ( *v4 )
      Transfer = ((int (__thiscall *)(HRESULT (__stdcall *)(ITransferSource *, IPropertyChangeArray *), struct ITransferSource *, int))v7->lpVtbl->SetProperties)(
                   v7->lpVtbl->SetProperties,
                   v7,
                   *v4);
    else
      Transfer = 0;
    if ( Transfer >= 0 )
    {
      v9[0] = 0;
      LOBYTE(v10) = 1;
      Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)v9);
      Transfer = CDelegatingTransfer::_GetDelegateSourceItem((CDelegatingTransfer *)(this - 1), a2, v5, v9);
      if ( Transfer >= 0 )
        Transfer = ((int (__thiscall *)(HRESULT (__stdcall *)(ITransferSource *, IShellItem *, IShellItem **), struct ITransferSource *, void *, struct IShellItem **))v7->lpVtbl->ApplyPropertiesToItem)(
                     v7->lpVtbl->ApplyPropertiesToItem,
                     v7,
                     v9[0],
                     a3);
      LOBYTE(v10) = 0;
      Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)v9);
    }
    ((void (__thiscall *)(ULONG (__stdcall *)(ITransferSource *), struct ITransferSource *))v7->lpVtbl->Release)(
      v7->lpVtbl->Release,
      v7);
    CDelegatingTransfer::CTransferAdviseWrapper::~CTransferAdviseWrapper((CDelegatingTransfer::CTransferAdviseWrapper *)v8);
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(v4);
  return Transfer;
}
