/*
 * XREFs of ?ChangesMatchPrimaryKey@@YGHPAUIFolderView2@@PAUITopViewDescription@@@Z @ 0x69AE1609
 * Callers:
 *     _SaveTopViewSettings@8 @ 0x69AE3770 (_SaveTopViewSettings@8.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??8@YGHABU_tagpropertykey@@0@Z @ 0x698FC8F9 (--8@YGHABU_tagpropertykey@@0@Z.c)
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 *     ?GetStackedKeyFromIDList@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIShellFolder@@PAU_tagpropertykey@@@Z @ 0x69947397 (-GetStackedKeyFromIDList@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIShellFolder@@PAU_tagpropertykey@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memcmp @ 0x699A847B (_memcmp.c)
 *     ?ViewEqualsViewSettings_SortColumns@@YGHPAUIFolderView2@@PAUITopViewDescription@@@Z @ 0x69AE2A97 (-ViewEqualsViewSettings_SortColumns@@YGHPAUIFolderView2@@PAUITopViewDescription@@@Z.c)
 */

int __fastcall ChangesMatchPrimaryKey(IUnknown *a1, int *a2)
{
  int v3; // edi
  int v4; // eax
  size_t v6; // [esp-4h] [ebp-5Ch]
  struct _tagpropertykey *v7; // [esp+4h] [ebp-54h]
  unsigned int v9[5]; // [esp+10h] [ebp-48h] BYREF
  unsigned int v10[5]; // [esp+24h] [ebp-34h] BYREF
  _BYTE v11[4]; // [esp+38h] [ebp-20h] BYREF
  _BYTE v12[20]; // [esp+3Ch] [ebp-1Ch] BYREF
  LPITEMIDLIST ppidl; // [esp+50h] [ebp-8h] BYREF

  if ( ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, unsigned int *, _BYTE *))a1->__vftable[6].QueryInterface)(
         a1->__vftable[6].QueryInterface,
         a1,
         v9,
         v11) >= 0
    && !operator==(v9, &PKEY_Null)
    && ((*(int (__thiscall **)(_DWORD, int *, unsigned int *))(*a2 + 96))(*(_DWORD *)(*a2 + 96), a2, v10) < 0
     || !operator==(v9, v10)) )
  {
    if ( (*(int (__thiscall **)(_DWORD, int *, _BYTE *))(*a2 + 44))(*(_DWORD *)(*a2 + 44), a2, &v12[4]) < 0 )
      return 0;
    LODWORD(v6) = 16;
    if ( memcmp(&v12[4], TOPVIEWID_ByFolder, v6) )
      return 0;
  }
  qmemcpy(v12, &PKEY_Null, sizeof(v12));
  if ( SHGetIDListFromObject(a1, &ppidl) >= 0 )
  {
    GetStackedKeyFromIDList(0, ppidl, (const struct _ITEMIDLIST_ABSOLUTE *)v12, (struct IShellFolder *)HIDWORD(v6), v7);
    CoTaskMemFree(ppidl);
  }
  if ( !operator==(v12, &PKEY_Null)
    && ((*(int (__thiscall **)(_DWORD, int *, unsigned int *))(*a2 + 96))(*(_DWORD *)(*a2 + 96), a2, v10) < 0
     || !operator==(v12, v10)) )
  {
    return 0;
  }
  v4 = *a2;
  ppidl = 0;
  v3 = 1;
  if ( (*(int (__thiscall **)(_DWORD, int *, LPITEMIDLIST *))(v4 + 100))(*(_DWORD *)(v4 + 100), a2, &ppidl) >= 0
    && ppidl == (LPITEMIDLIST)1 )
  {
    return ViewEqualsViewSettings_SortColumns((struct IFolderView2 *)HIDWORD(v6), (struct ITopViewDescription *)v7);
  }
  return v3;
}
