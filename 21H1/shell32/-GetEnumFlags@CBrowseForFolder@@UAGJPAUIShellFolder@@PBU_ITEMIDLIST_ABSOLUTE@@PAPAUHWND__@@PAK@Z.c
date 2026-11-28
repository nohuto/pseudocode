/*
 * XREFs of ?GetEnumFlags@CBrowseForFolder@@UAGJPAUIShellFolder@@PBU_ITEMIDLIST_ABSOLUTE@@PAPAUHWND__@@PAK@Z @ 0x69A0D300
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHGetItemFromObject@12 @ 0x69947320 (_SHGetItemFromObject@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memcmp @ 0x699A847B (_memcmp.c)
 *     ?IsFileJunctionOrFolderShortcutItem@@YGHPAUIShellItem@@@Z @ 0x69ABC1F6 (-IsFileJunctionOrFolderShortcutItem@@YGHPAUIShellItem@@@Z.c)
 *     ?_TreatAsFolder@@YGHPAUIShellItem@@@Z @ 0x69ABE8AA (-_TreatAsFolder@@YGHPAUIShellItem@@@Z.c)
 */

int __stdcall CBrowseForFolder::GetEnumFlags(
        CBrowseForFolder *this,
        IUnknown *punk,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        HWND *a4,
        unsigned int *a5)
{
  IUnknown *v5; // edx
  int v6; // eax
  int v7; // eax
  int v8; // ebx
  int v9; // eax
  int v10; // ecx
  size_t v12; // [esp-4h] [ebp-38h]
  struct IShellItem *v13; // [esp+0h] [ebp-34h]
  void *ppv; // [esp+1Ch] [ebp-18h] BYREF
  _BYTE Buf1[16]; // [esp+20h] [ebp-14h] BYREF

  v5 = punk;
  v6 = *((_DWORD *)this + 11);
  if ( (*(_DWORD *)(v6 + 20) & 0x8000) != 0 )
  {
    *a5 |= 0x400u;
    v6 = *((_DWORD *)this + 11);
  }
  if ( (*(_DWORD *)(v6 + 20) & 0x2000) != 0 )
  {
    *a5 |= 0x200u;
    v6 = *((_DWORD *)this + 11);
  }
  v7 = *(_DWORD *)(v6 + 20);
  v8 = 0;
  if ( (v7 & 2) != 0 )
  {
    if ( (int)IUnknown_GetClassID(punk, Buf1) >= 0 )
    {
      LODWORD(v12) = 16;
      v9 = memcmp(Buf1, &CLSID_NetworkDomain, v12);
      goto LABEL_11;
    }
    goto LABEL_19;
  }
  if ( (v7 & 0x1000) == 0 )
  {
    if ( (v7 & 0x14000) != 0x4000 )
      goto LABEL_20;
    if ( SHGetItemFromObject(punk, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
    {
      if ( IsFileJunctionOrFolderShortcutItem((struct IShellItem *)HIDWORD(v12)) && !_TreatAsFolder(v13) )
        *a5 = 0;
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
    }
    goto LABEL_19;
  }
  if ( (int)IUnknown_GetClassID(punk, Buf1) < 0 )
  {
LABEL_19:
    v5 = punk;
    goto LABEL_20;
  }
  LODWORD(v12) = 16;
  v9 = memcmp(Buf1, &CLSID_NetworkServer, v12);
LABEL_11:
  v5 = punk;
  if ( !v9 )
    *a5 = 0;
LABEL_20:
  v10 = *((_DWORD *)this + 12);
  if ( v10 )
    return (*(int (__thiscall **)(_DWORD, int, IUnknown *, const struct _ITEMIDLIST_ABSOLUTE *, HWND *, unsigned int *))(*(_DWORD *)v10 + 16))(
             *(_DWORD *)(*(_DWORD *)v10 + 16),
             v10,
             v5,
             a3,
             a4,
             a5);
  return v8;
}
