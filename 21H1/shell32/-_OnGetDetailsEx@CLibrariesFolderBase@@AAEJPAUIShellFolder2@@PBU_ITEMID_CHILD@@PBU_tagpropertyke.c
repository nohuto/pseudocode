/*
 * XREFs of ?_OnGetDetailsEx@CLibrariesFolderBase@@AAEJPAUIShellFolder2@@PBU_ITEMID_CHILD@@PBU_tagpropertykey@@PAUtagVARIANT@@@Z @ 0x69C41877
 * Callers:
 *     ?GetDetailsEx@CPublishedItemsFolder@@UAGJPBU_ITEMID_CHILD@@PBU_tagpropertykey@@PAUtagVARIANT@@@Z @ 0x69B49210 (-GetDetailsEx@CPublishedItemsFolder@@UAGJPBU_ITEMID_CHILD@@PBU_tagpropertykey@@PAUtagVARIANT@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??8@YGHABU_tagpropertykey@@0@Z @ 0x698FC8F9 (--8@YGHABU_tagpropertykey@@0@Z.c)
 */

int __thiscall CLibrariesFolderBase::_OnGetDetailsEx(
        CLibrariesFolderBase *this,
        struct IShellFolder2 *a2,
        const struct _ITEMID_CHILD *a3,
        const struct _tagpropertykey *a4,
        struct tagVARIANT *a5)
{
  int v6; // edi

  v6 = 0;
  if ( !(*(int (__thiscall **)(CLibrariesFolderBase *, _DWORD, const struct _ITEMID_CHILD *))(*(_DWORD *)this + 84))(
          this,
          0,
          a3)
    || !operator==(PKEY_ItemSearchLocationHeaderType, a4) )
  {
    return (*(int (__thiscall **)(CLibrariesFolderBase *, const struct _ITEMID_CHILD *, const struct _tagpropertykey *, struct tagVARIANT *))(*(_DWORD *)this + 80))(
             this,
             a3,
             a4,
             a5);
  }
  a5->vt = 19;
  a5->lVal = 1;
  return v6;
}
