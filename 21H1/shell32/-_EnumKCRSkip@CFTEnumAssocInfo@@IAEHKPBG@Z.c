/*
 * XREFs of ?_EnumKCRSkip@CFTEnumAssocInfo@@IAEHKPBG@Z @ 0x69C5DD05
 * Callers:
 *     ?_EnumHKCR@CFTEnumAssocInfo@@IAEJKPAGK@Z @ 0x69C5DC32 (-_EnumHKCR@CFTEnumAssocInfo@@IAEJKPAGK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?OnExtList@@YGHPBG0@Z @ 0x699044F5 (-OnExtList@@YGHPBG0@Z.c)
 *     ?SHRegGetStringEx@@YGJPAUHKEY__@@PBG1HPAGK@Z @ 0x69920F51 (-SHRegGetStringEx@@YGJPAUHKEY__@@PBG1HPAGK@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?GetAssocInfo@CFTAssocStore@@UAGJPBGKPAPAUIAssocInfo@@@Z @ 0x69C0DB20 (-GetAssocInfo@CFTAssocStore@@UAGJPBGKPAPAUIAssocInfo@@@Z.c)
 *     ?Release@CFTAssocStore@@UAGKXZ @ 0x69C0DC90 (-Release@CFTAssocStore@@UAGKXZ.c)
 */

int __thiscall CFTEnumAssocInfo::_EnumKCRSkip(CFTEnumAssocInfo *this, signed int a2, unsigned __int16 *a3)
{
  const unsigned __int16 *v4; // edi
  int v5; // eax
  WCHAR v6; // cx
  const WCHAR *FileNameW; // eax
  CFTAssocStore *v8; // eax
  CFTAssocStore *v9; // esi
  void *v10; // edi
  const WCHAR *ExtensionW; // eax
  CFTAssocStore *v12; // eax
  void *v13; // edi
  CFTAssocStore *v14; // eax
  const unsigned __int16 *v15; // esi
  struct IAssocInfo *v16; // edi
  struct IAssocInfo *v17; // edi
  unsigned __int16 *v19; // [esp+0h] [ebp-278h]
  unsigned int v20; // [esp+4h] [ebp-274h]
  CFTAssocStore *v21; // [esp+Ch] [ebp-26Ch]
  struct IAssocInfo *v22; // [esp+10h] [ebp-268h] BYREF
  void *ppv; // [esp+14h] [ebp-264h] BYREF
  int v24; // [esp+18h] [ebp-260h] BYREF
  WCHAR pszPath[260]; // [esp+1Ch] [ebp-25Ch] BYREF
  WCHAR String1[40]; // [esp+224h] [ebp-54h] BYREF

  v24 = 0;
  v4 = a3;
  v5 = *((_DWORD *)this + 133);
  if ( v5 )
  {
    if ( v5 == 2 )
    {
      v24 = 1;
      if ( (a2 & 1) != 0 && SHRegGetStringEx(a3, HKEY_CLASSES_ROOT, 0, 2u, String1, 0x27u, v19, v20) >= 0 )
        return lstrcmpiW(String1, (LPCWSTR)this + 6) != 0 ? v24 : 0;
    }
    return v24;
  }
  v6 = *a3;
  v21 = 0;
  if ( (a2 & 1) != 0 )
  {
    if ( v6 != 46 )
    {
LABEL_6:
      v5 = 1;
      v24 = 1;
    }
  }
  else if ( v6 == 46 )
  {
    goto LABEL_6;
  }
  if ( a2 < 0 && !v5 )
  {
    ppv = 0;
    v4 = a3;
    if ( AssocCreate(CLSID_QueryAssociations, &_GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57, &ppv) >= 0 )
    {
      if ( (*(int (__thiscall **)(_DWORD, void *, _DWORD, unsigned __int16 *, _DWORD, _DWORD))(*(_DWORD *)ppv + 12))(
             *(_DWORD *)(*(_DWORD *)ppv + 12),
             ppv,
             0,
             a3,
             0,
             0) >= 0 )
      {
        v22 = (struct IAssocInfo *)260;
        if ( (*(int (__thiscall **)(_DWORD, void *, int, int, _DWORD, WCHAR *, struct IAssocInfo **))(*(_DWORD *)ppv + 16))(
               *(_DWORD *)(*(_DWORD *)ppv + 16),
               ppv,
               64,
               2,
               0,
               pszPath,
               &v22) >= 0 )
        {
          FileNameW = PathFindFileNameW(pszPath);
          if ( !StrCmpICW(FileNameW, L"explorer.exe") )
            v24 = 1;
        }
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
    }
  }
  if ( (a2 & 0x40000000) == 0 || v24 )
    goto LABEL_23;
  ppv = 0;
  v8 = (CFTAssocStore *)operator new(8u);
  v9 = v8;
  v21 = v8;
  v22 = v8;
  if ( v8 )
  {
    *(_DWORD *)v8 = &CFTAssocStore::`vftable';
    *((_DWORD *)v8 + 1) = 1;
  }
  else
  {
    v9 = 0;
    v21 = 0;
  }
  if ( v9 && CFTAssocStore::GetAssocInfo(v9, v4, 1u, (struct IAssocInfo **)&ppv) >= 0 )
  {
    v10 = ppv;
    (*(void (__thiscall **)(_DWORD, void *, int, int *))(*(_DWORD *)ppv + 32))(
      *(_DWORD *)(*(_DWORD *)ppv + 32),
      ppv,
      2048,
      &v24);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v10 + 8))(*(_DWORD *)(*(_DWORD *)v10 + 8), v10);
LABEL_23:
    v9 = v21;
  }
  if ( (a2 & 0x1000000) != 0 && !v24 )
  {
    ExtensionW = PathFindExtensionW(a3);
    v24 = OnExtList(L".cmd", ExtensionW);
  }
  if ( (a2 & 0x10000000) != 0 && (a2 & 0x30000000) != 0x30000000 && !v24 )
  {
    ppv = 0;
    if ( v9
      || ((v12 = (CFTAssocStore *)operator new(8u), v9 = v12, v21 = v12, (v22 = v12) == 0)
        ? (v9 = 0, v21 = 0)
        : (CFTAssocStore *)(*(_DWORD *)v12 = &CFTAssocStore::`vftable', *((_DWORD *)v12 + 1) = 1),
          v9) )
    {
      if ( CFTAssocStore::GetAssocInfo(v9, a3, 1u, (struct IAssocInfo **)&ppv) >= 0 )
      {
        v13 = ppv;
        v22 = 0;
        (*(void (__thiscall **)(_DWORD, void *, int, struct IAssocInfo **))(*(_DWORD *)ppv + 32))(
          *(_DWORD *)(*(_DWORD *)ppv + 32),
          ppv,
          512,
          &v22);
        v24 = v22 == 0;
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v13 + 8))(*(_DWORD *)(*(_DWORD *)v13 + 8), v13);
      }
    }
  }
  if ( (a2 & 0x20000000) == 0 || (a2 & 0x30000000) == 0x30000000 )
    goto LABEL_47;
  v14 = v21;
  if ( v24 )
    goto LABEL_48;
  v22 = 0;
  if ( !v21 )
  {
    v14 = (CFTAssocStore *)operator new(8u);
    v21 = v14;
    ppv = v14;
    if ( v14 )
    {
      *(_DWORD *)v14 = &CFTAssocStore::`vftable';
      *((_DWORD *)v14 + 1) = 1;
    }
    else
    {
      v14 = 0;
      v21 = 0;
    }
    if ( !v14 )
      goto LABEL_48;
  }
  v15 = a3;
  if ( CFTAssocStore::GetAssocInfo(v14, a3, 1u, &v22) >= 0 )
  {
    v16 = v22;
    (*(void (__thiscall **)(_DWORD, struct IAssocInfo *, int, int *))(*(_DWORD *)v22 + 32))(
      *(_DWORD *)(*(_DWORD *)v22 + 32),
      v22,
      512,
      &v24);
    (*(void (__thiscall **)(_DWORD, struct IAssocInfo *))(*(_DWORD *)v16 + 8))(*(_DWORD *)(*(_DWORD *)v16 + 8), v16);
LABEL_47:
    v14 = v21;
LABEL_48:
    v15 = a3;
    goto LABEL_49;
  }
  v14 = v21;
LABEL_49:
  if ( (a2 & 0x2000000) == 0 || v24 )
  {
LABEL_59:
    if ( v21 )
      CFTAssocStore::Release(v21);
    return v24;
  }
  v22 = 0;
  if ( v14
    || ((v14 = (CFTAssocStore *)operator new(8u), v21 = v14, (ppv = v14) == 0)
      ? (v14 = 0, v21 = 0)
      : (CFTAssocStore *)(*(_DWORD *)v14 = &CFTAssocStore::`vftable', *((_DWORD *)v14 + 1) = 1),
        v14) )
  {
    if ( CFTAssocStore::GetAssocInfo(v14, v15, 2u, &v22) >= 0 )
    {
      v17 = v22;
      ppv = 0;
      (*(void (__thiscall **)(_DWORD, struct IAssocInfo *, int, void **))(*(_DWORD *)v22 + 32))(
        *(_DWORD *)(*(_DWORD *)v22 + 32),
        v22,
        4096,
        &ppv);
      v24 = ppv == 0;
      (*(void (__thiscall **)(_DWORD, struct IAssocInfo *))(*(_DWORD *)v17 + 8))(*(_DWORD *)(*(_DWORD *)v17 + 8), v17);
    }
    goto LABEL_59;
  }
  return v24;
}
