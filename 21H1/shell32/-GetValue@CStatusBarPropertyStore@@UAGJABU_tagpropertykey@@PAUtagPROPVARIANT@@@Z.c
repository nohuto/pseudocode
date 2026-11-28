/*
 * XREFs of ?GetValue@CStatusBarPropertyStore@@UAGJABU_tagpropertykey@@PAUtagPROPVARIANT@@@Z @ 0x698BEF40
 * Callers:
 *     ?_CacheProperty@CGetPropertiesWorkItem@@AAEJPAUIPropertyStore@@PAUIPropertyDescription@@@Z @ 0x698BEE80 (-_CacheProperty@CGetPropertiesWorkItem@@AAEJPAUIPropertyStore@@PAUIPropertyDescription@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_GetFolderStorageProviderError@CStatusBarPropertyStore@@AAEJPAUtagPROPVARIANT@@@Z @ 0x698C2A57 (-_GetFolderStorageProviderError@CStatusBarPropertyStore@@AAEJPAUtagPROPVARIANT@@@Z.c)
 *     ?_GetSelectedItemCountAndSize@CStatusBarPropertyStore@@AAEJPAUtagPROPVARIANT@@@Z @ 0x698C2B12 (-_GetSelectedItemCountAndSize@CStatusBarPropertyStore@@AAEJPAUtagPROPVARIANT@@@Z.c)
 *     ?_GetViewItemCount@CStatusBarPropertyStore@@AAEJPAUtagPROPVARIANT@@@Z @ 0x698C2B89 (-_GetViewItemCount@CStatusBarPropertyStore@@AAEJPAUtagPROPVARIANT@@@Z.c)
 *     ??8@YGHABU_tagpropertykey@@0@Z @ 0x698FC8F9 (--8@YGHABU_tagpropertykey@@0@Z.c)
 *     ?_GetSelectedItemsAvailability@CStatusBarPropertyStore@@AAEJPAUtagPROPVARIANT@@@Z @ 0x69BF72CF (-_GetSelectedItemsAvailability@CStatusBarPropertyStore@@AAEJPAUtagPROPVARIANT@@@Z.c)
 */

int __stdcall CStatusBarPropertyStore::GetValue(
        CStatusBarPropertyStore *this,
        const struct _tagpropertykey *a2,
        struct tagPROPVARIANT *a3)
{
  int v3; // esi
  int v4; // ecx

  v3 = -2147467259;
  *(_QWORD *)&a3->vt = 0LL;
  a3->hVal.QuadPart = 0LL;
  if ( operator==(a2, &PKEY_StatusBarViewItemCount) )
    return CStatusBarPropertyStore::_GetViewItemCount(this, a3);
  if ( operator==(a2, &PKEY_StatusBarSelectedItemCount) )
    return CStatusBarPropertyStore::_GetSelectedItemCountAndSize(this, a3);
  if ( operator==(a2, PKEY_StatusBarItemAvailability) )
    return CStatusBarPropertyStore::_GetSelectedItemsAvailability(this, a3);
  if ( operator==(a2, PKEY_StatusBarStorageProviderError) )
    return CStatusBarPropertyStore::_GetFolderStorageProviderError(this, a3);
  if ( !operator==(a2, PKEY_Sync_LastSyncedMessage) && !operator==(a2, PKEY_Sync_GlobalActivityMessage) )
  {
    v4 = *((_DWORD *)this + 3);
    return (*(int (__thiscall **)(_DWORD, int, const struct _tagpropertykey *, struct tagPROPVARIANT *))(*(_DWORD *)v4 + 20))(
             *(_DWORD *)(*(_DWORD *)v4 + 20),
             v4,
             a2,
             a3);
  }
  if ( !*((_DWORD *)this + 6) || !*((_DWORD *)this + 7) )
  {
    v4 = *((_DWORD *)this + 3);
    return (*(int (__thiscall **)(_DWORD, int, const struct _tagpropertykey *, struct tagPROPVARIANT *))(*(_DWORD *)v4 + 20))(
             *(_DWORD *)(*(_DWORD *)v4 + 20),
             v4,
             a2,
             a3);
  }
  return v3;
}
