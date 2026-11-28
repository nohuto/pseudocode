/*
 * XREFs of ?ShouldShow@CCopyMoveToMenu@@UAGJPAUIShellFolder@@PBU_ITEMIDLIST_ABSOLUTE@@PBU_ITEMID_CHILD@@@Z @ 0x69A0CB70
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHCreateItemWithParent@20 @ 0x69944330 (_SHCreateItemWithParent@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memcmp @ 0x699A847B (_memcmp.c)
 */

int __userpurge CCopyMoveToMenu::ShouldShow@<eax>(
        int a1@<esi>,
        CCopyMoveToMenu *this,
        struct IShellFolder *psfParent,
        const struct _ITEMIDLIST_ABSOLUTE *a4,
        const ITEMIDLIST *pidl)
{
  int v5; // edi
  size_t v7; // [esp-4h] [ebp-20h]
  size_t v8; // [esp-4h] [ebp-20h]
  void *ppvItem; // [esp+4h] [ebp-18h] BYREF
  _BYTE Buf1[16]; // [esp+8h] [ebp-14h] BYREF

  v5 = 0;
  if ( SHCreateItemWithParent(0, psfParent, pidl, &_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &ppvItem) >= 0 )
  {
    if ( (*(int (__thiscall **)(_DWORD, void *, const PROPERTYKEY *, _BYTE *, int))(*(_DWORD *)ppvItem + 56))(
           *(_DWORD *)(*(_DWORD *)ppvItem + 56),
           ppvItem,
           &PKEY_NamespaceCLSID,
           Buf1,
           a1) >= 0 )
    {
      if ( !*((_DWORD *)this + 2) && (LODWORD(v7) = 16, !memcmp(Buf1, &CLSID_RecycleBin, v7))
        || (LODWORD(v7) = 16, !memcmp(Buf1, &CLSID_ControlPanel, v7))
        || (LODWORD(v8) = 16, !memcmp(Buf1, &CLSID_ControlPanelCategory, v8)) )
      {
        v5 = 1;
      }
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvItem + 8))(*(_DWORD *)(*(_DWORD *)ppvItem + 8), ppvItem);
  }
  return v5;
}
