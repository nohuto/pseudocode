/*
 * XREFs of ?_CreateDefaultAutolistDescription@CHomeGroupUserGroupedFolder@@AAEJPAPAUIAutoListDescription@@@Z @ 0x69C48DCF
 * Callers:
 *     ?_CreateSearchFolder@CHomeGroupUserGroupedFolder@@AAEJABU_GUID@@PAPAX@Z @ 0x69C48EF7 (-_CreateSearchFolder@CHomeGroupUserGroupedFolder@@AAEJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_ConvertIDListType@CHomeGroupUserGroupedFolder@@AAEJW4FOLDER_ENUM_MODE@@ABU_GUID@@PAPAX@Z @ 0x69C48B99 (-_ConvertIDListType@CHomeGroupUserGroupedFolder@@AAEJW4FOLDER_ENUM_MODE@@ABU_GUID@@PAPAX@Z.c)
 *     ?_GetTopViewDescription@CHomeGroupUserGroupedFolder@@AAEJPAU_GUID@@PAPAUITopViewDescription@@@Z @ 0x69C49446 (-_GetTopViewDescription@CHomeGroupUserGroupedFolder@@AAEJPAU_GUID@@PAPAUITopViewDescription@@@Z.c)
 *     ?s_CreateInstance@CHomeGroupUserGroupedAutoList@@SGJPAUITopViewDescription@@ABU_GUID@@PAUIShellItem@@1PAPAX@Z @ 0x69C4976D (-s_CreateInstance@CHomeGroupUserGroupedAutoList@@SGJPAUITopViewDescription@@ABU_GUID@@PAUIShellI.c)
 */

int __thiscall CHomeGroupUserGroupedFolder::_CreateDefaultAutolistDescription(
        CHomeGroupUserGroupedFolder *this,
        struct IShellItem *a2)
{
  const struct _GUID *v3; // ecx
  int TopViewDescription; // edi
  int v5; // eax
  const struct _GUID *v6; // ecx
  struct ITopViewDescription *v7; // ebx
  const struct _GUID *v9; // [esp+0h] [ebp-28h]
  void **v10; // [esp+4h] [ebp-24h]
  struct ITopViewDescription *v11; // [esp+Ch] [ebp-1Ch] BYREF
  struct _GUID v12; // [esp+10h] [ebp-18h] BYREF
  struct ITopViewDescription *v13; // [esp+20h] [ebp-8h] BYREF

  a2->lpVtbl = 0;
  TopViewDescription = CHomeGroupUserGroupedFolder::_GetTopViewDescription(this, &v12, &v11);
  if ( TopViewDescription >= 0 )
  {
    v5 = CHomeGroupUserGroupedFolder::_ConvertIDListType(
           this,
           (const struct _ITEMIDLIST_RELATIVE *)1,
           v3,
           (void **)&v13);
    v7 = v11;
    TopViewDescription = v5;
    if ( v5 >= 0 )
    {
      TopViewDescription = CHomeGroupUserGroupedAutoList::s_CreateInstance(v13, v6, a2, v9, v10);
      (*(void (__thiscall **)(_DWORD, struct ITopViewDescription *))(*(_DWORD *)v13 + 8))(
        *(_DWORD *)(*(_DWORD *)v13 + 8),
        v13);
    }
    (*(void (__thiscall **)(_DWORD, struct ITopViewDescription *))(*(_DWORD *)v7 + 8))(
      *(_DWORD *)(*(_DWORD *)v7 + 8),
      v7);
  }
  return TopViewDescription;
}
