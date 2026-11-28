/*
 * XREFs of ?SHCreateOriginalItemBindCtx@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIShellFolder@@PBU_ITEMID_CHILD@@KW4REPARSE_PARTIAL_IDLIST_MODE@@PAPAUIBindCtx@@@Z @ 0x699833A1
 * Callers:
 *     ?GetParsingBindCtx@@YGJPAUIShellFolder2@@PBU_ITEMID_CHILD@@HPAPAUIBindCtx@@@Z @ 0x6993B03A (-GetParsingBindCtx@@YGJPAUIShellFolder2@@PBU_ITEMID_CHILD@@HPAPAUIBindCtx@@@Z.c)
 *     ?v_GetDetailsEx@CPublishedItemsFolder@@EAEJPBU_ITEMID_CHILD@@PBU_tagpropertykey@@PAUtagVARIANT@@@Z @ 0x69B4CC20 (-v_GetDetailsEx@CPublishedItemsFolder@@EAEJPBU_ITEMID_CHILD@@PBU_tagpropertykey@@PAUtagVARIANT@@.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_CreateFileSysBindCtx@@YGJPAUIBindCtx@@PBU_WIN32_FIND_DATAW@@PAPAU1@@Z @ 0x699140C0 (-_CreateFileSysBindCtx@@YGJPAUIBindCtx@@PBU_WIN32_FIND_DATAW@@PAPAU1@@Z.c)
 *     _SHCreateItemWithParent@20 @ 0x69944330 (_SHCreateItemWithParent@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?GetFileAttributesFromSFGAOFlags@@YGKK@Z @ 0x6998320F (-GetFileAttributesFromSFGAOFlags@@YGKK@Z.c)
 *     ?MarkItemAsSimple@@YGJPAUIShellItem@@@Z @ 0x6998327A (-MarkItemAsSimple@@YGJPAUIShellItem@@@Z.c)
 */

HRESULT __fastcall SHCreateOriginalItemBindCtx(
        int a1,
        IShellFolder *a2,
        const ITEMIDLIST *pidl,
        int a4,
        int a5,
        LPBC *a6)
{
  HRESULT v6; // edi
  LPBC v7; // ecx
  size_t v9; // [esp+10h] [ebp-284h]
  const struct _WIN32_FIND_DATAW *v10; // [esp+14h] [ebp-280h]
  struct IBindCtx **v11; // [esp+18h] [ebp-27Ch]
  void *ppvItem; // [esp+24h] [ebp-270h] BYREF
  unsigned int v13; // [esp+28h] [ebp-26Ch] BYREF
  unsigned int v14[4]; // [esp+2Ch] [ebp-268h] BYREF
  struct _WIN32_FIND_DATAW v15; // [esp+3Ch] [ebp-258h] BYREF

  *a6 = 0;
  v6 = SHCreateItemWithParent(0, a2, pidl, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppvItem);
  if ( v6 >= 0 )
  {
    v6 = (*(int (__thiscall **)(_DWORD, void *, int, unsigned int *))(*(_DWORD *)ppvItem + 24))(
           *(_DWORD *)(*(_DWORD *)ppvItem + 24),
           ppvItem,
           1614807040,
           &v13);
    if ( v6 >= 0 )
    {
      LODWORD(v9) = 588;
      memset(&v15.ftCreationTime, 0, v9);
      v15.dwFileAttributes = GetFileAttributesFromSFGAOFlags(v13);
      v6 = _CreateFileSysBindCtx(&v15, 0, a6, v10, v11);
      if ( v6 >= 0 )
      {
        v7 = *a6;
        v14[0] = 16;
        v14[1] = 0;
        v14[3] = 0;
        v14[2] = 4096;
        v6 = ((int (__thiscall *)(HRESULT (__cdecl *)(IBindCtx *__hidden, BIND_OPTS *), LPBC, unsigned int *))v7->SetBindOptions)(
               v7->SetBindOptions,
               v7,
               v14);
        if ( v6 < 0 )
          goto LABEL_9;
        if ( !a5 )
          v6 = MarkItemAsSimple((_DWORD **)ppvItem);
        if ( v6 < 0
          || (v6 = ((int (__thiscall *)(HRESULT (__cdecl *)(IBindCtx *__hidden, LPOLESTR, IUnknown *), LPBC, const wchar_t *, void *))(*a6)->RegisterObjectParam)(
                     (*a6)->RegisterObjectParam,
                     *a6,
                     L"ParseOriginalItem",
                     ppvItem),
              v6 < 0) )
        {
LABEL_9:
          ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), LPBC))(*a6)->Release)((*a6)->Release, *a6);
          *a6 = 0;
        }
      }
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvItem + 8))(*(_DWORD *)(*(_DWORD *)ppvItem + 8), ppvItem);
  }
  return v6;
}
