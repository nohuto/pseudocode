/*
 * XREFs of ?_GetProgIDDocIcon@CFTAssocInfo@@IAEJHPAH@Z @ 0x69C5FE8D
 * Callers:
 *     ?GetDWORD@CFTAssocInfo@@UAGJKPAK@Z @ 0x69C5E810 (-GetDWORD@CFTAssocInfo@@UAGJKPAK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _Shell_GetCachedImageIndexW@12 @ 0x6991FB00 (_Shell_GetCachedImageIndexW@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?EnumAssocInfo@CFTAssocStore@@UAGJKPBGKPAPAUIEnumAssocInfo@@@Z @ 0x69C0DA80 (-EnumAssocInfo@CFTAssocStore@@UAGJKPBGKPAPAUIEnumAssocInfo@@@Z.c)
 *     ?Release@CFTAssocStore@@UAGKXZ @ 0x69C0DC90 (-Release@CFTAssocStore@@UAGKXZ.c)
 *     ?GetBOOL@CFTAssocInfo@@UAGJKPAH@Z @ 0x69C5E540 (-GetBOOL@CFTAssocInfo@@UAGJKPAH@Z.c)
 *     ?_GetExtDocIcon@CFTAssocInfo@@IAEJPBGHPAH@Z @ 0x69C5FB7D (-_GetExtDocIcon@CFTAssocInfo@@IAEJPBGHPAH@Z.c)
 *     ?__InitImageLists@CFTAssocInfo@@IAEJXZ @ 0x69C60585 (-__InitImageLists@CFTAssocInfo@@IAEJXZ.c)
 */

int __thiscall CFTAssocInfo::_GetProgIDDocIcon(CFTAssocInfo *this, int a2, int *a3)
{
  bool v3; // zf
  const unsigned __int16 *v4; // esi
  CFTAssocInfo *v5; // ecx
  CFTAssocStore *v6; // eax
  CFTAssocStore *v7; // edi
  int v8; // esi
  int ExtDocIcon; // edi
  CFTAssocInfo *v10; // ecx
  int v11; // edi
  int v12; // eax
  int CachedImageIndexW; // eax
  struct IEnumAssocInfo *v15; // [esp+64h] [ebp-240h] BYREF
  void *ppv; // [esp+68h] [ebp-23Ch] BYREF
  int v17; // [esp+6Ch] [ebp-238h] BYREF
  int v18; // [esp+70h] [ebp-234h] BYREF
  int v19; // [esp+74h] [ebp-230h] BYREF
  int v20; // [esp+78h] [ebp-22Ch] BYREF
  WCHAR pszIconFile[274]; // [esp+7Ch] [ebp-228h] BYREF

  v19 = 0;
  v15 = 0;
  v3 = *((_DWORD *)this + 268) == 2;
  v4 = (const unsigned __int16 *)((char *)this + 552);
  v17 = (int)this;
  v18 = (int)this + 552;
  if ( v3 )
  {
    CFTAssocInfo::GetBOOL(this, 0x4000u, &v19);
    if ( v19 )
      goto LABEL_14;
  }
  v6 = (CFTAssocStore *)operator new(8u);
  v7 = v6;
  v20 = (int)v6;
  v5 = (CFTAssocInfo *)&std::nothrow;
  if ( v6 )
  {
    *(_DWORD *)v6 = &CFTAssocStore::`vftable';
    *((_DWORD *)v6 + 1) = 1;
  }
  else
  {
    v7 = 0;
  }
  if ( !v7 )
    goto LABEL_14;
  v8 = CFTAssocStore::EnumAssocInfo(v7, 1u, v4, 2u, &v15);
  CFTAssocStore::Release(v7);
  if ( v8 < 0 )
    goto LABEL_14;
  ppv = 0;
  ExtDocIcon = -2147467259;
  do
  {
    if ( (*(int (__thiscall **)(_DWORD, struct IEnumAssocInfo *, void **))(*(_DWORD *)v15 + 16))(
           *(_DWORD *)(*(_DWORD *)v15 + 16),
           v15,
           &ppv) )
    {
      break;
    }
    v20 = 260;
    ExtDocIcon = (*(int (__thiscall **)(_DWORD, void *, int, WCHAR *, int *))(*(_DWORD *)ppv + 24))(
                   *(_DWORD *)(*(_DWORD *)ppv + 24),
                   ppv,
                   2,
                   pszIconFile,
                   &v20);
    if ( ExtDocIcon >= 0 )
      ExtDocIcon = CFTAssocInfo::_GetExtDocIcon(v10, pszIconFile, a2, a3);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  while ( ExtDocIcon < 0 );
  (*(void (__thiscall **)(_DWORD, struct IEnumAssocInfo *))(*(_DWORD *)v15 + 8))(*(_DWORD *)(*(_DWORD *)v15 + 8), v15);
  if ( ExtDocIcon < 0 )
  {
LABEL_14:
    CFTAssocInfo::__InitImageLists(v5);
    v11 = v17;
    pszIconFile[0] = 0;
    v17 = 544;
    if ( (*(int (__thiscall **)(int, const WCHAR *, _DWORD, WCHAR *, int *))(*(_DWORD *)(v11 + 4) + 44))(
           v11 + 4,
           L"DefaultIcon",
           0,
           pszIconFile,
           &v17) )
    {
      if ( pszIconFile[0] )
      {
        v12 = PathParseIconLocationW(pszIconFile);
        CachedImageIndexW = Shell_GetCachedImageIndexW(pszIconFile, v12, 0);
        *a3 = CachedImageIndexW;
        if ( CachedImageIndexW != -1 )
          return 0;
      }
    }
    ppv = 0;
    if ( AssocCreate(CLSID_QueryAssociations, &_GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57, &ppv) < 0 )
      goto LABEL_22;
    ExtDocIcon = (*(int (__thiscall **)(_DWORD, void *, _DWORD, int, _DWORD, _DWORD))(*(_DWORD *)ppv + 12))(
                   *(_DWORD *)(*(_DWORD *)ppv + 12),
                   ppv,
                   0,
                   v18,
                   0,
                   0);
    if ( ExtDocIcon >= 0 )
    {
      v18 = 260;
      ExtDocIcon = (*(int (__thiscall **)(_DWORD, void *, int, int, _DWORD, WCHAR *, int *))(*(_DWORD *)ppv + 16))(
                     *(_DWORD *)(*(_DWORD *)ppv + 16),
                     ppv,
                     64,
                     2,
                     0,
                     pszIconFile,
                     &v18);
      if ( ExtDocIcon >= 0 )
        *a3 = Shell_GetCachedImageIndexW(pszIconFile, 0, 1u);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
    if ( ExtDocIcon < 0 )
    {
LABEL_22:
      *a3 = 0;
      return 0;
    }
  }
  return ExtDocIcon;
}
