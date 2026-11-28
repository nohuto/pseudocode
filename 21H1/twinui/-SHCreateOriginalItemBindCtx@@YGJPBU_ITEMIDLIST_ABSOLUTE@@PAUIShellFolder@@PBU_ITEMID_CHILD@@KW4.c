/*
 * XREFs of ?SHCreateOriginalItemBindCtx@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIShellFolder@@PBU_ITEMID_CHILD@@KW4REPARSE_PARTIAL_IDLIST_MODE@@PAPAUIBindCtx@@@Z @ 0x10325A55
 * Callers:
 *     ?GetParsingBindCtx@@YGJPAUIShellFolder2@@PBU_ITEMID_CHILD@@HPAPAUIBindCtx@@@Z @ 0x10324216 (-GetParsingBindCtx@@YGJPAUIShellFolder2@@PBU_ITEMID_CHILD@@HPAPAUIBindCtx@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _memset @ 0x10127BEE (_memset.c)
 *     ?_CreateFileSysBindCtx@@YGJPAUIBindCtx@@PBU_WIN32_FIND_DATAW@@PAPAU1@@Z @ 0x10288D6D (-_CreateFileSysBindCtx@@YGJPAUIBindCtx@@PBU_WIN32_FIND_DATAW@@PAPAU1@@Z.c)
 *     ?GetFileAttributesFromSFGAOFlags@@YGKK@Z @ 0x103043DF (-GetFileAttributesFromSFGAOFlags@@YGKK@Z.c)
 *     ?MarkItemAsSimple@@YGJPAUIShellItem@@@Z @ 0x10325204 (-MarkItemAsSimple@@YGJPAUIShellItem@@@Z.c)
 */

HRESULT __fastcall SHCreateOriginalItemBindCtx(
        int a1,
        IShellFolder *a2,
        const ITEMIDLIST *pidl,
        int a4,
        int a5,
        LPBC *a6)
{
  HRESULT FileSysBindCtx; // edi
  int v7; // ecx
  LPBC v8; // eax
  size_t v10; // [esp-4h] [ebp-284h]
  const struct _WIN32_FIND_DATAW *v11; // [esp+0h] [ebp-280h]
  struct IBindCtx **v12; // [esp+4h] [ebp-27Ch]
  unsigned int v13; // [esp+10h] [ebp-270h] BYREF
  void *ppvItem; // [esp+14h] [ebp-26Ch] BYREF
  _DWORD v15[149]; // [esp+18h] [ebp-268h] BYREF
  _DWORD v16[2]; // [esp+26Ch] [ebp-14h] BYREF
  int v17; // [esp+274h] [ebp-Ch]
  int v18; // [esp+278h] [ebp-8h]

  *a6 = 0;
  FileSysBindCtx = SHCreateItemWithParent(0, a2, pidl, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppvItem);
  if ( FileSysBindCtx >= 0 )
  {
    FileSysBindCtx = (*(int (__thiscall **)(_DWORD, void *, int, unsigned int *))(*(_DWORD *)ppvItem + 24))(
                       *(_DWORD *)(*(_DWORD *)ppvItem + 24),
                       ppvItem,
                       1614807040,
                       &v13);
    if ( FileSysBindCtx >= 0 )
    {
      LODWORD(v10) = 588;
      memset(&v15[1], 0, v10);
      v15[0] = GetFileAttributesFromSFGAOFlags(v13);
      FileSysBindCtx = _CreateFileSysBindCtx((int)v15, v7, a6, v11, v12);
      if ( FileSysBindCtx >= 0 )
      {
        v16[0] = 16;
        v16[1] = 0;
        v17 = 0;
        v18 = 0;
        v8 = *a6;
        v17 = 4096;
        FileSysBindCtx = ((int (__thiscall *)(HRESULT (__cdecl *)(IBindCtx *__hidden, BIND_OPTS *), LPBC, _DWORD *))v8->SetBindOptions)(
                           v8->SetBindOptions,
                           v8,
                           v16);
        if ( FileSysBindCtx < 0
          || (FileSysBindCtx = MarkItemAsSimple((_DWORD **)ppvItem), FileSysBindCtx < 0)
          || (FileSysBindCtx = ((int (__thiscall *)(HRESULT (__cdecl *)(IBindCtx *__hidden, LPOLESTR, IUnknown *), LPBC, const wchar_t *, void *))(*a6)->RegisterObjectParam)(
                                 (*a6)->RegisterObjectParam,
                                 *a6,
                                 L"ParseOriginalItem",
                                 ppvItem),
              FileSysBindCtx < 0) )
        {
          ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), LPBC))(*a6)->Release)((*a6)->Release, *a6);
          *a6 = 0;
        }
      }
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvItem + 8))(*(_DWORD *)(*(_DWORD *)ppvItem + 8), ppvItem);
  }
  return FileSysBindCtx;
}
