/*
 * XREFs of ?_EnsureAutoList@CHomeGroupUserGroupedAutoList@@AAEJXZ @ 0x69C4900A
 * Callers:
 *     ?GetAutoListFlags@CHomeGroupUserGroupedAutoList@@UAGJPAW4AUTOLISTFLAGS@@@Z @ 0x69C46D60 (-GetAutoListFlags@CHomeGroupUserGroupedAutoList@@UAGJPAW4AUTOLISTFLAGS@@@Z.c)
 *     ?GetConditions@CHomeGroupUserGroupedAutoList@@UAGJABU_GUID@@PAPAX@Z @ 0x69C46E70 (-GetConditions@CHomeGroupUserGroupedAutoList@@UAGJABU_GUID@@PAPAX@Z.c)
 *     ?GetDisplayName@CHomeGroupUserGroupedAutoList@@UAGJPAPAG@Z @ 0x69C470E0 (-GetDisplayName@CHomeGroupUserGroupedAutoList@@UAGJPAPAG@Z.c)
 *     ?GetFolderFlags@CHomeGroupUserGroupedAutoList@@UAGJPAK@Z @ 0x69C471D0 (-GetFolderFlags@CHomeGroupUserGroupedAutoList@@UAGJPAK@Z.c)
 *     ?GetFolderType@CHomeGroupUserGroupedAutoList@@UAGJPAU_GUID@@@Z @ 0x69C47280 (-GetFolderType@CHomeGroupUserGroupedAutoList@@UAGJPAU_GUID@@@Z.c)
 *     ?GetGroupBy@CHomeGroupUserGroupedAutoList@@UAGJPAU_tagpropertykey@@PAH@Z @ 0x69C472E0 (-GetGroupBy@CHomeGroupUserGroupedAutoList@@UAGJPAU_tagpropertykey@@PAH@Z.c)
 *     ?GetGroupSubsetRows@CHomeGroupUserGroupedAutoList@@UAGJPAI@Z @ 0x69C473B0 (-GetGroupSubsetRows@CHomeGroupUserGroupedAutoList@@UAGJPAI@Z.c)
 *     ?GetIconSize@CHomeGroupUserGroupedAutoList@@UAGJPAH@Z @ 0x69C473F0 (-GetIconSize@CHomeGroupUserGroupedAutoList@@UAGJPAH@Z.c)
 *     ?GetOverrideColumns@CHomeGroupUserGroupedAutoList@@UAGJABU_GUID@@PAPAX@Z @ 0x69C474D0 (-GetOverrideColumns@CHomeGroupUserGroupedAutoList@@UAGJABU_GUID@@PAPAX@Z.c)
 *     ?GetParsingName@CHomeGroupUserGroupedAutoList@@UAGJPAPAG@Z @ 0x69C47510 (-GetParsingName@CHomeGroupUserGroupedAutoList@@UAGJPAPAG@Z.c)
 *     ?GetRelevanceProperties@CHomeGroupUserGroupedAutoList@@UAGJABU_GUID@@PAPAX@Z @ 0x69C477A0 (-GetRelevanceProperties@CHomeGroupUserGroupedAutoList@@UAGJABU_GUID@@PAPAX@Z.c)
 *     ?GetSortColumn@CHomeGroupUserGroupedAutoList@@UAGJIPAU_tagpropertykey@@PAH@Z @ 0x69C47AF0 (-GetSortColumn@CHomeGroupUserGroupedAutoList@@UAGJIPAU_tagpropertykey@@PAH@Z.c)
 *     ?GetStackBy@CHomeGroupUserGroupedAutoList@@UAGJIPAU_tagpropertykey@@@Z @ 0x69C47BB0 (-GetStackBy@CHomeGroupUserGroupedAutoList@@UAGJIPAU_tagpropertykey@@@Z.c)
 *     ?GetStackByData@CHomeGroupUserGroupedAutoList@@UAGJABU_GUID@@PAPAX@Z @ 0x69C47C00 (-GetStackByData@CHomeGroupUserGroupedAutoList@@UAGJABU_GUID@@PAPAX@Z.c)
 *     ?GetStackIconSize@CHomeGroupUserGroupedAutoList@@UAGJPAH@Z @ 0x69C47CA0 (-GetStackIconSize@CHomeGroupUserGroupedAutoList@@UAGJPAH@Z.c)
 *     ?GetStackViewMode@CHomeGroupUserGroupedAutoList@@UAGJPAW4FOLDERLOGICALVIEWMODE@@@Z @ 0x69C47CE0 (-GetStackViewMode@CHomeGroupUserGroupedAutoList@@UAGJPAW4FOLDERLOGICALVIEWMODE@@@Z.c)
 *     ?GetSubQueries@CHomeGroupUserGroupedAutoList@@UAGJABU_GUID@@PAPAX@Z @ 0x69C47DA0 (-GetSubQueries@CHomeGroupUserGroupedAutoList@@UAGJABU_GUID@@PAPAX@Z.c)
 *     ?GetTaskFlags@CHomeGroupUserGroupedAutoList@@UAGJPAK@Z @ 0x69C47DE0 (-GetTaskFlags@CHomeGroupUserGroupedAutoList@@UAGJPAK@Z.c)
 *     ?GetUICommands@CHomeGroupUserGroupedAutoList@@UAGJPAUIVisibleInList@@PAUIUnknown@@PAPAUIEnumUICommand@@2@Z @ 0x69C47E20 (-GetUICommands@CHomeGroupUserGroupedAutoList@@UAGJPAUIVisibleInList@@PAUIUnknown@@PAPAUIEnumUICo.c)
 *     ?GetViewMode@CHomeGroupUserGroupedAutoList@@UAGJPAW4FOLDERLOGICALVIEWMODE@@@Z @ 0x69C47EC0 (-GetViewMode@CHomeGroupUserGroupedAutoList@@UAGJPAW4FOLDERLOGICALVIEWMODE@@@Z.c)
 *     ?GetVisibleInList@CHomeGroupUserGroupedAutoList@@UAGJABU_GUID@@PAPAX@Z @ 0x69C47F30 (-GetVisibleInList@CHomeGroupUserGroupedAutoList@@UAGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z @ 0x699014A0 (--$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?SHCreateSingleKindList@@YGJPBGABU_GUID@@PAPAX@Z @ 0x69A5626B (-SHCreateSingleKindList@@YGJPBGABU_GUID@@PAPAX@Z.c)
 */

HRESULT __usercall CHomeGroupUserGroupedAutoList::_EnsureAutoList@<eax>(
        CHomeGroupUserGroupedAutoList *this@<ecx>,
        int a2@<esi>)
{
  HRESULT v3; // edi
  int v4; // eax
  void (__thiscall *v5)(_DWORD, _DWORD, unsigned int *, _BYTE *); // ecx
  int (__thiscall *v6)(_DWORD, _DWORD, unsigned int *); // ecx
  int (__thiscall *v7)(_DWORD, _DWORD, unsigned __int8 *, int, _BYTE *); // ecx
  int (__thiscall *v8)(_DWORD, _DWORD, unsigned __int16 *); // esi
  size_t v10; // [esp-8h] [ebp-114h]
  int v11; // [esp-4h] [ebp-110h]
  void **v12; // [esp+0h] [ebp-10Ch]
  unsigned int v13[7]; // [esp+8h] [ebp-104h] BYREF
  unsigned int v14; // [esp+24h] [ebp-E8h]
  int v15; // [esp+28h] [ebp-E4h]
  unsigned int v16; // [esp+2Ch] [ebp-E0h] BYREF
  unsigned int v17[3]; // [esp+30h] [ebp-DCh] BYREF
  unsigned int v18[5]; // [esp+3Ch] [ebp-D0h] BYREF
  _BYTE v19[4]; // [esp+50h] [ebp-BCh] BYREF
  int v20; // [esp+54h] [ebp-B8h]
  unsigned int *v21; // [esp+58h] [ebp-B4h]
  _BYTE v22[4]; // [esp+5Ch] [ebp-B0h] BYREF
  unsigned __int8 *Data4; // [esp+60h] [ebp-ACh]
  int v24; // [esp+68h] [ebp-A4h] BYREF
  int v25[2]; // [esp+6Ch] [ebp-A0h] BYREF
  int v26[3]; // [esp+74h] [ebp-98h] BYREF
  ElementWrapper *v27; // [esp+80h] [ebp-8Ch] BYREF
  LPVOID v28; // [esp+84h] [ebp-88h] BYREF
  LPVOID ppv; // [esp+88h] [ebp-84h] BYREF
  unsigned int v30[5]; // [esp+8Ch] [ebp-80h] BYREF
  struct _GUID v31; // [esp+A0h] [ebp-6Ch] BYREF

  if ( *((_DWORD *)this + 10) )
    return 0;
  HIDWORD(v10) = a2;
  LODWORD(v10) = 124;
  memset(v13, 0, v10);
  v4 = *((_DWORD *)this + 5);
  v13[2] = *((_DWORD *)this + 6);
  v13[3] = *((_DWORD *)this + 7);
  v13[4] = *((_DWORD *)this + 8);
  v13[5] = *((_DWORD *)this + 9);
  v13[6] = 0;
  v15 = 2;
  v14 = 0x40000000;
  (*(void (__thiscall **)(_DWORD, int, unsigned int *, int))(*(_DWORD *)v4 + 24))(
    *(_DWORD *)(*(_DWORD *)v4 + 24),
    v4,
    v17,
    v11);
  (*(void (__thiscall **)(_DWORD, _DWORD, unsigned int *))(**((_DWORD **)this + 5) + 20))(
    *(_DWORD *)(**((_DWORD **)this + 5) + 20),
    *((_DWORD *)this + 5),
    &v16);
  v5 = *(void (__thiscall **)(_DWORD, _DWORD, unsigned int *, _BYTE *))(**((_DWORD **)this + 5) + 16);
  v5(v5, *((_DWORD *)this + 5), v18, v19);
  v6 = *(int (__thiscall **)(_DWORD, _DWORD, unsigned int *))(**((_DWORD **)this + 5) + 76);
  if ( v6(v6, *((_DWORD *)this + 5), v30) >= 0 )
  {
    (*(void (__thiscall **)(_DWORD, _DWORD, GUID *, ElementWrapper **))(**((_DWORD **)this + 5) + 84))(
      *(_DWORD *)(**((_DWORD **)this + 5) + 84),
      *((_DWORD *)this + 5),
      &_GUID_00000000_0000_0000_c000_000000000046,
      &v27);
    v20 = 1;
    v21 = v30;
    v17[2] = v17[0];
    v17[1] = v16;
  }
  v7 = *(int (__thiscall **)(_DWORD, _DWORD, unsigned __int8 *, int, _BYTE *))(**((_DWORD **)this + 5) + 32);
  if ( v7(v7, *((_DWORD *)this + 5), v31.Data4, 4, v22) >= 0 )
    Data4 = v31.Data4;
  v8 = *(int (__thiscall **)(_DWORD, _DWORD, unsigned __int16 *))(**((_DWORD **)this + 5) + 28);
  if ( v8(v8, *((_DWORD *)this + 5), &v31.Data2) >= 0 )
    v14 = v31.Data1 & *(_DWORD *)&v31.Data2 | v14 & ~*(_DWORD *)&v31.Data2;
  v3 = SHCreateSingleKindList((int)v8, (const unsigned __int16 *)&v24, &v31, v12);
  if ( v3 >= 0 )
  {
    v3 = CoCreateInstance(&CLSID_ScopeFactory, 0, 1u, &_GUID_54410b83_6787_4418_9735_5aaaabe83a9a, &ppv);
    if ( v3 >= 0 )
    {
      v3 = (*(int (__thiscall **)(_DWORD, LPVOID, GUID *, int *))(*(_DWORD *)ppv + 12))(
             *(_DWORD *)(*(_DWORD *)ppv + 12),
             ppv,
             &_GUID_655d1685_2bfd_4f7f_ad22_5ab61c8d8798,
             v25);
      (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
      if ( v3 >= 0 )
      {
        v3 = CoCreateInstance(&CLSID_SearchIDListFactory, 0, 1u, &_GUID_c0a6c367_c264_4385_a704_9088bdc3640e, &v28);
        if ( v3 >= 0 )
        {
          v3 = (*(int (__thiscall **)(_DWORD, LPVOID, unsigned int *, GUID *, char *))(*(_DWORD *)v28 + 12))(
                 *(_DWORD *)(*(_DWORD *)v28 + 12),
                 v28,
                 v13,
                 &_GUID_607c87f7_0696_4558_a368_de5e59cfe456,
                 (char *)this + 40);
          (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)v28 + 8))(*(_DWORD *)(*(_DWORD *)v28 + 8), v28);
        }
      }
    }
  }
  SafeRelease<IBrowserProgressSessionProvider>(&v24);
  SafeRelease<IFolderFilter>(v26);
  SafeRelease<IBrowserProgressSessionProvider>(v25);
  SafeRelease<IUnknown>(&v27);
  return v3;
}
