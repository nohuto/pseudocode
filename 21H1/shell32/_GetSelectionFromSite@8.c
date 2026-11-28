/*
 * XREFs of _GetSelectionFromSite@8 @ 0x698B13BB
 * Callers:
 *     ?_CreateButtons@CCommandModuleInner@@AAEJXZ @ 0x698C7B77 (-_CreateButtons@CCommandModuleInner@@AAEJXZ.c)
 *     ?_GetSelectedItem@@YGJPAUIUnknown@@PAPAUIShellItem@@@Z @ 0x69A9D8E4 (-_GetSelectedItem@@YGJPAUIUnknown@@PAPAUIShellItem@@@Z.c)
 *     ?_GetSelection@CFolderMenu@@AAEJPAPAUIShellItemArray@@@Z @ 0x69BB6033 (-_GetSelection@CFolderMenu@@AAEJPAPAUIShellItemArray@@@Z.c)
 *     ?GetDisplayNameOf@CCommandFolder@@UAGJPBU_ITEMID_CHILD@@KPAU_STRRET@@@Z @ 0x69BBDDA0 (-GetDisplayNameOf@CCommandFolder@@UAGJPBU_ITEMID_CHILD@@KPAU_STRRET@@@Z.c)
 *     ?_InvokeItem@CCommandFolder@@AAEJPAUIDataObject@@@Z @ 0x69BBED85 (-_InvokeItem@CCommandFolder@@AAEJPAUIDataObject@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __fastcall GetSelectionFromSite(IUnknown *a1, _DWORD *a2)
{
  HRESULT v3; // edi
  void *ppvOut; // [esp+8h] [ebp-8h] BYREF

  *a2 = 0;
  v3 = IUnknown_QueryService(a1, &IID_IFolderView, &_GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, &ppvOut);
  if ( v3 >= 0 )
  {
    v3 = (*(int (__thiscall **)(_DWORD, void *, int, GUID *, _DWORD *))(*(_DWORD *)ppvOut + 32))(
           *(_DWORD *)(*(_DWORD *)ppvOut + 32),
           ppvOut,
           -2147483647,
           &_GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
           a2);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
  }
  return v3;
}
