/*
 * XREFs of ?_GetReparsePointTag@CFSTransfer@@AAEKPAUIShellItem@@@Z @ 0x69C180E0
 * Callers:
 *     ?RemoveItem@CFSTransfer@@UAGJPAUIShellItem@@K@Z @ 0x69C15550 (-RemoveItem@CFSTransfer@@UAGJPAUIShellItem@@K@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall CFSTransfer::_GetReparsePointTag(CFSTransfer *this, struct IShellItem *a2)
{
  int v2; // esi
  int v4; // [esp+10h] [ebp-18h] BYREF
  void *v5[5]; // [esp+14h] [ebp-14h] BYREF

  v4 = 0;
  v5[0] = 0;
  v5[4] = 0;
  if ( ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItem *, const IID *const, void **), struct IShellItem *, GUID *, void **))a2->lpVtbl->QueryInterface)(
         a2->lpVtbl->QueryInterface,
         a2,
         &_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
         v5) >= 0 )
    (*(void (__thiscall **)(_DWORD, void *, const struct IShellFolder2 *, int *))(*(_DWORD *)v5[0] + 72))(
      *(_DWORD *)(*(_DWORD *)v5[0] + 72),
      v5[0],
      &PKEY_FileReparsePointTag,
      &v4);
  v2 = v4;
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v5);
  return v2;
}
