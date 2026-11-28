/*
 * XREFs of ?GetTopViewSubKey@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAGIPAH@Z @ 0x698B5468
 * Callers:
 *     ?GetBrowserSettingsPropertyBag@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PBGKABU_GUID@@PAPAX@Z @ 0x698B52CC (-GetBrowserSettingsPropertyBag@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PBGKABU_GUID@@PAPAX@Z.c)
 *     ?ClearViewSettingsForTopView@@YGXPAUITopViewAwareItem@@PBGABUTOPVIEWKEY@@@Z @ 0x69AAF0F8 (-ClearViewSettingsForTopView@@YGXPAUITopViewAwareItem@@PBGABUTOPVIEWKEY@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_GetOrCreateFolderTypeDescription@@YGJU_GUID@@ABU1@PAPAX@Z @ 0x698B55C4 (-_GetOrCreateFolderTypeDescription@@YGJU_GUID@@ABU1@PAPAX@Z.c)
 *     ?Release@CFolderTypeDescription@@UAGKXZ @ 0x698B57D0 (-Release@CFolderTypeDescription@@UAGKXZ.c)
 *     ?GetViewSettingsPersistence@CFolderTypeDescription@@UAGJPAW4FTVS_PERSIST_TYPE@@@Z @ 0x698B5AE0 (-GetViewSettingsPersistence@CFolderTypeDescription@@UAGJPAW4FTVS_PERSIST_TYPE@@@Z.c)
 *     ?GetShellFolderType@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAU_GUID@@@Z @ 0x698CA3A8 (-GetShellFolderType@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAU_GUID@@@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ?SHBindToHandlerByIDList@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIBindCtx@@ABU_GUID@@2PAPAX@Z @ 0x699579F0 (-SHBindToHandlerByIDList@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIBindCtx@@ABU_GUID@@2PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _SHGetTopViewDescription@12 @ 0x69A5BFD0 (_SHGetTopViewDescription@12.c)
 */

int __userpurge GetTopViewSubKey@<eax>(
        int a1@<edx>,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        unsigned __int16 *a3,
        unsigned int a4,
        int *a5)
{
  int FolderTypeDescription; // edi
  int (__stdcall *v6)(CFolderTypeDescription *__hidden, enum FTVS_PERSIST_TYPE *); // esi
  int ViewSettingsPersistence; // eax
  const struct _ITEMIDLIST_ABSOLUTE *v8; // ecx
  unsigned int (__stdcall *v9)(CFolderTypeDescription *__hidden); // esi
  unsigned int Data1; // ecx
  const struct _ITEMIDLIST_ABSOLUTE *v12; // [esp+0h] [ebp-58h]
  const struct _GUID *v13; // [esp+0h] [ebp-58h]
  const struct _GUID *v14; // [esp+0h] [ebp-58h]
  unsigned int v15; // [esp+0h] [ebp-58h]
  struct _GUID *v16; // [esp+4h] [ebp-54h]
  void **v17; // [esp+4h] [ebp-54h]
  void **v18; // [esp+4h] [ebp-54h]
  const unsigned __int16 *v19; // [esp+4h] [ebp-54h]
  CFolderTypeDescription *v21; // [esp+10h] [ebp-48h]
  struct _GUID v22; // [esp+14h] [ebp-44h] BYREF
  GUID v23; // [esp+40h] [ebp-18h] BYREF
  unsigned int v24; // [esp+50h] [ebp-8h] BYREF

  *(_DWORD *)a3 = 0;
  *(_DWORD *)v22.Data4 = a3;
  v23 = FOLDERTYPEID_Generic;
  GetShellFolderType(v12, v16);
  FolderTypeDescription = SHStringFromGUIDW(&v23, a1, 260);
  if ( FolderTypeDescription >= 0 )
  {
    FolderTypeDescription = _GetOrCreateFolderTypeDescription(v23, v13, v17);
    if ( FolderTypeDescription >= 0 )
    {
      v6 = *(int (__stdcall **)(CFolderTypeDescription *__hidden, enum FTVS_PERSIST_TYPE *))(*(_DWORD *)v21 + 52);
      if ( v6 == CFolderTypeDescription::GetViewSettingsPersistence )
        ViewSettingsPersistence = CFolderTypeDescription::GetViewSettingsPersistence(
                                    v21,
                                    (enum FTVS_PERSIST_TYPE *)&v24);
      else
        ViewSettingsPersistence = ((int (__thiscall *)(int (__stdcall *)(CFolderTypeDescription *__hidden, enum FTVS_PERSIST_TYPE *)))v6)(v6);
      if ( ViewSettingsPersistence >= 0
        && v24 == 1
        && SHBindToHandlerByIDList(v8, (struct IBindCtx *)v8, &v22, v14, v18) >= 0 )
      {
        Data1 = v22.Data1;
        **(_DWORD **)v22.Data4 = 1;
        FolderTypeDescription = (*(int (__thiscall **)(_DWORD, unsigned int, unsigned __int8 *))(*(_DWORD *)Data1 + 12))(
                                  *(_DWORD *)(*(_DWORD *)Data1 + 12),
                                  Data1,
                                  &v22.Data4[4]);
        if ( FolderTypeDescription >= 0 )
        {
          FolderTypeDescription = SHGetTopViewDescription(
                                    &v22.Data4[4],
                                    &_GUID_fe812157_522c_46cb_8d53_6efe3dce2c46,
                                    v22.Data4);
          if ( FolderTypeDescription >= 0 )
          {
            FolderTypeDescription = (*(int (__thiscall **)(_DWORD, _DWORD, unsigned __int16 *))(**(_DWORD **)v22.Data4
                                                                                              + 52))(
                                      *(_DWORD *)(**(_DWORD **)v22.Data4 + 52),
                                      *(_DWORD *)v22.Data4,
                                      &v22.Data2);
            if ( FolderTypeDescription >= 0 )
            {
              FolderTypeDescription = StringCchCopyW(*(unsigned __int16 **)&v22.Data2, v15, v19);
              CoTaskMemFree(*(LPVOID *)&v22.Data2);
            }
            (*(void (__thiscall **)(_DWORD, _DWORD))(**(_DWORD **)v22.Data4 + 8))(
              *(_DWORD *)(**(_DWORD **)v22.Data4 + 8),
              *(_DWORD *)v22.Data4);
          }
        }
        (*(void (__thiscall **)(_DWORD, unsigned int))(*(_DWORD *)v22.Data1 + 8))(
          *(_DWORD *)(*(_DWORD *)v22.Data1 + 8),
          v22.Data1);
      }
      v9 = *(unsigned int (__stdcall **)(CFolderTypeDescription *__hidden))(*(_DWORD *)v21 + 8);
      if ( v9 == CFolderTypeDescription::Release )
        CFolderTypeDescription::Release(v21);
      else
        ((void (__thiscall *)(_DWORD))v9)(*(_DWORD *)(*(_DWORD *)v21 + 8));
    }
  }
  return FolderTypeDescription;
}
