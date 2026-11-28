/*
 * XREFs of ?_DeleteItemByIDList@CMergedFolder@@EAEJPBU_ITEMID_CHILD@@@Z @ 0x69B66520
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DisplayNameOfW@20 @ 0x69914040 (_DisplayNameOfW@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_NamespaceForItem@CMergedFolder@@IAEJPBU_ITEMID_CHILD@@KKPAPAUIShellFolder@@PAPAU2@PAPAVCMergedFldrNamespace@@H@Z @ 0x69B677F9 (-_NamespaceForItem@CMergedFolder@@IAEJPBU_ITEMID_CHILD@@KKPAPAUIShellFolder@@PAPAU2@PAPAVCMerged.c)
 */

HRESULT __thiscall CMergedFolder::_DeleteItemByIDList(CMergedFolder *this, const struct _ITEMID_CHILD *a2)
{
  HRESULT v2; // edi
  CControlPanelCategoryFolder **v3; // ebx
  LPVOID pv; // [esp+4h] [ebp-214h] BYREF
  struct CMergedFldrNamespace *v6; // [esp+8h] [ebp-210h] BYREF
  WCHAR pszBuf[260]; // [esp+Ch] [ebp-20Ch] BYREF

  v2 = CMergedFolder::_NamespaceForItem(this, a2, 0x100u, 0x100u, 0, (struct _ITEMID_CHILD **)&pv, &v6, 0);
  if ( v2 >= 0 )
  {
    v3 = (CControlPanelCategoryFolder **)v6;
    v2 = (***(int (__thiscall ****)(_DWORD, _DWORD, GUID *, struct CMergedFldrNamespace **))v6)(
           ***(_DWORD ***)v6,
           *(_DWORD *)v6,
           &_GUID_0000000b_0000_0000_c000_000000000046,
           &v6);
    if ( v2 >= 0 )
    {
      v2 = DisplayNameOfW(*v3, (const struct _ITEMID_CHILD *)pv, (enum CPVIEW)32769, pszBuf, 0x104u);
      if ( v2 >= 0 )
        v2 = (*(int (__thiscall **)(_DWORD, struct CMergedFldrNamespace *, WCHAR *))(*(_DWORD *)v6 + 48))(
               *(_DWORD *)(*(_DWORD *)v6 + 48),
               v6,
               pszBuf);
      (*(void (__thiscall **)(_DWORD, struct CMergedFldrNamespace *))(*(_DWORD *)v6 + 8))(
        *(_DWORD *)(*(_DWORD *)v6 + 8),
        v6);
    }
    CoTaskMemFree(pv);
  }
  return v2;
}
