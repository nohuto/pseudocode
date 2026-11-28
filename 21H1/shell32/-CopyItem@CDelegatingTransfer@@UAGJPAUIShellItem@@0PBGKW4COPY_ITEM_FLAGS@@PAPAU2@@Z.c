/*
 * XREFs of ?CopyItem@CDelegatingTransfer@@UAGJPAUIShellItem@@0PBGKW4COPY_ITEM_FLAGS@@PAPAU2@@Z @ 0x69AC4F40
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??0CTransferAdviseWrapper@CDelegatingTransfer@@QAE@PAUITransferAdviseSink@@PAUITransferSource@@@Z @ 0x69AC4A7A (--0CTransferAdviseWrapper@CDelegatingTransfer@@QAE@PAUITransferAdviseSink@@PAUITransferSource@@@.c)
 *     ??1CTransferAdviseWrapper@CDelegatingTransfer@@QAE@XZ @ 0x69AC4B7D (--1CTransferAdviseWrapper@CDelegatingTransfer@@QAE@XZ.c)
 *     ?_GetDelegateSourceItem@CDelegatingTransfer@@AAEJPAUIShellItem@@ABU_GUID@@PAPAX@Z @ 0x69AC5DBD (-_GetDelegateSourceItem@CDelegatingTransfer@@AAEJPAUIShellItem@@ABU_GUID@@PAPAX@Z.c)
 *     ?_GetTransfer@CDelegatingTransfer@@AAEJPAUIShellItem@@ABU_GUID@@PAPAX@Z @ 0x69AC5E95 (-_GetTransfer@CDelegatingTransfer@@AAEJPAUIShellItem@@ABU_GUID@@PAPAX@Z.c)
 */

int __stdcall CDelegatingTransfer::CopyItem(int a1, struct IShellItem *a2, int a3, int a4, int a5, int a6, _DWORD *a7)
{
  _DWORD *v7; // ebx
  int Transfer; // edi
  const struct _GUID *v9; // ecx
  struct ITransferSource *v11; // [esp+20h] [ebp-20h] BYREF
  _BYTE v12[8]; // [esp+24h] [ebp-1Ch] BYREF
  void *v13[5]; // [esp+2Ch] [ebp-14h] BYREF

  v7 = (_DWORD *)(a1 + 48);
  *a7 = 0;
  *(_DWORD *)(a1 + 48) = 2;
  Transfer = CDelegatingTransfer::_GetTransfer(
               (CDelegatingTransfer *)(a1 - 4),
               a2,
               &_GUID_d6b78e20_b98a_49fa_ae7e_2ba7fce522f5,
               (void **)&v11);
  if ( Transfer >= 0 )
  {
    CDelegatingTransfer::CTransferAdviseWrapper::CTransferAdviseWrapper(
      (CDelegatingTransfer::CTransferAdviseWrapper *)v12,
      *(struct ITransferAdviseSink **)(a1 + 28),
      v11);
    v13[4] = (void *)1;
    v13[0] = 0;
    Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)v13);
    Transfer = CDelegatingTransfer::_GetDelegateSourceItem((CDelegatingTransfer *)(a1 - 4), a2, v9, v13);
    if ( Transfer >= 0 )
    {
      Transfer = ((int (__thiscall *)(ULONG (__stdcall *)(ITransferSource *), struct ITransferSource *, void *, int, int, int, int, _DWORD *))v11->lpVtbl[1].AddRef)(
                   v11->lpVtbl[1].AddRef,
                   v11,
                   v13[0],
                   a3,
                   a4,
                   a5,
                   a6,
                   a7);
      if ( ((int (__thiscall *)(ULONG (__stdcall *)(ITransferSource *), struct ITransferSource *, _DWORD *))v11->lpVtbl[1].Release)(
             v11->lpVtbl[1].Release,
             v11,
             v7) < 0 )
        *v7 = 2;
    }
    ((void (__thiscall *)(ULONG (__stdcall *)(ITransferSource *), struct ITransferSource *))v11->lpVtbl->Release)(
      v11->lpVtbl->Release,
      v11);
    Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)v13);
    CDelegatingTransfer::CTransferAdviseWrapper::~CTransferAdviseWrapper((CDelegatingTransfer::CTransferAdviseWrapper *)v12);
  }
  return Transfer;
}
