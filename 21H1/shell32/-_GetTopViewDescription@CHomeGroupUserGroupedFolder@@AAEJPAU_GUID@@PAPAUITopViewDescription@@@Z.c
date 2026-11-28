/*
 * XREFs of ?_GetTopViewDescription@CHomeGroupUserGroupedFolder@@AAEJPAU_GUID@@PAPAUITopViewDescription@@@Z @ 0x69C49446
 * Callers:
 *     ?GetFolderType@CHomeGroupUserGroupedFolder@@UAGJPAU_GUID@@@Z @ 0x69C472C0 (-GetFolderType@CHomeGroupUserGroupedFolder@@UAGJPAU_GUID@@@Z.c)
 *     ?_CreateDefaultAutolistDescription@CHomeGroupUserGroupedFolder@@AAEJPAPAUIAutoListDescription@@@Z @ 0x69C48DCF (-_CreateDefaultAutolistDescription@CHomeGroupUserGroupedFolder@@AAEJPAPAUIAutoListDescription@@@.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_GetOrCreateFolderTypeDescription@@YGJU_GUID@@ABU1@PAPAX@Z @ 0x698B55C4 (-_GetOrCreateFolderTypeDescription@@YGJU_GUID@@ABU1@PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __thiscall CHomeGroupUserGroupedFolder::_GetTopViewDescription(
        CHomeGroupUserGroupedFolder *this,
        struct _GUID *a2,
        struct ITopViewDescription **a3)
{
  HRESULT v3; // ebx
  void *v4; // ecx
  const struct _GUID *v6; // [esp+0h] [ebp-20h]
  void **v7; // [esp+4h] [ebp-1Ch]
  void *v8; // [esp+14h] [ebp-Ch] BYREF
  void *v9; // [esp+18h] [ebp-8h] BYREF

  if ( a3 )
    *a3 = 0;
  if ( a2 )
    *a2 = GUID_NULL;
  v3 = _GetOrCreateFolderTypeDescription(
         &v8,
         &_GUID_e2ba9629_b18f_4e3a_aba5_42d879e79c80,
         FOLDERTYPEID_GenericLibrary,
         v6,
         v7);
  if ( v3 >= 0 )
  {
    v3 = (*(int (__thiscall **)(_DWORD, void *, GUID *, void **))(*(_DWORD *)v8 + 76))(
           *(_DWORD *)(*(_DWORD *)v8 + 76),
           v8,
           &_GUID_fe812157_522c_46cb_8d53_6efe3dce2c46,
           &v9);
    if ( v3 >= 0 )
    {
      if ( a2 )
        *a2 = FOLDERTYPEID_GenericLibrary;
      if ( a3 )
      {
        v4 = v9;
        *a3 = (struct ITopViewDescription *)v9;
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v4 + 4))(*(_DWORD *)(*(_DWORD *)v4 + 4), v4);
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v9 + 8))(*(_DWORD *)(*(_DWORD *)v9 + 8), v9);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
  }
  return v3;
}
