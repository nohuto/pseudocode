/*
 * XREFs of ?GroupItem_GetLinkInfo@@YGHPBGPAUGROUPITEM@@PBU_ITEMID_CHILD@@PAUIShellFolder@@PAUIShellLinkW@@PAUIPersistFile@@@Z @ 0x69C6F8BE
 * Callers:
 *     ?EnumItemsInGroup@@YGPAUHDDEDATA__@@PAUHSZ__@@PBG@Z @ 0x69C6ED7C (-EnumItemsInGroup@@YGPAUHDDEDATA__@@PAUHSZ__@@PBG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DisplayNameOfW@20 @ 0x69914040 (_DisplayNameOfW@20.c)
 *     ?StringCchCatW@@YGJPAGIPBG@Z @ 0x6992F410 (-StringCchCatW@@YGJPAGIPBG@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ?_GetAttributesFromFolderAndIDList@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@KPAK@Z @ 0x69959E46 (-_GetAttributesFromFolderAndIDList@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@KP.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _PathGetShortPath@4 @ 0x69A7D880 (_PathGetShortPath@4.c)
 *     ?ConstructIconPath@@YGXPAGPBG1@Z @ 0x69C6DEFF (-ConstructIconPath@@YGXPAGPBG1@Z.c)
 */

int __userpurge GroupItem_GetLinkInfo@<eax>(
        PWSTR *a1@<edx>,
        int a2@<ecx>,
        const ITEMIDLIST *pidl,
        struct GROUPITEM *a4,
        const struct _ITEMID_CHILD *a5,
        struct IShellFolder *a6,
        struct IShellLinkW *a7,
        struct IPersistFile *a8)
{
  int *v9; // edi
  int v10; // esi
  int v11; // esi
  unsigned __int16 *v13; // edx
  size_t v14; // [esp-Ch] [ebp-A64h]
  unsigned int v15; // [esp+0h] [ebp-A58h]
  const WCHAR *v16; // [esp+0h] [ebp-A58h]
  unsigned int v17; // [esp+0h] [ebp-A58h]
  unsigned int v18; // [esp+0h] [ebp-A58h]
  const unsigned __int16 *v19; // [esp+0h] [ebp-A58h]
  unsigned int v20; // [esp+0h] [ebp-A58h]
  unsigned int *v21; // [esp+4h] [ebp-A54h]
  const unsigned __int16 *v22; // [esp+4h] [ebp-A54h]
  const unsigned __int16 *v23; // [esp+4h] [ebp-A54h]
  const unsigned __int16 *v24; // [esp+4h] [ebp-A54h]
  const unsigned __int16 *v25; // [esp+4h] [ebp-A54h]
  struct IBindCtx v27; // [esp+1Ch] [ebp-A3Ch] BYREF
  int v28; // [esp+20h] [ebp-A38h]
  void *v29; // [esp+24h] [ebp-A34h] BYREF
  WCHAR szShortPath[260]; // [esp+28h] [ebp-A30h] BYREF
  WCHAR pszSrch[260]; // [esp+230h] [ebp-828h] BYREF
  unsigned __int16 v32[260]; // [esp+438h] [ebp-620h] BYREF
  unsigned __int16 v33[260]; // [esp+640h] [ebp-418h] BYREF
  WCHAR pszPathOut[262]; // [esp+848h] [ebp-210h] BYREF

  v29 = a5;
  v27.__vftable = 0;
  v28 = 0;
  memset(a1, 0, 0x1Cu);
  _GetAttributesFromFolderAndIDList(pidl, (IShellFolder *)a4, 0, (IShellFolder *)0x10000, &v27, v15, v21);
  if ( !v27.__vftable )
    return v28;
  if ( DisplayNameOfW(a4, (const struct _ITEMID_CHILD *)pidl, CPVIEW_CLASSIC, pszSrch, 0x104u) < 0 )
    return v28;
  *a1 = StrDupW(pszSrch);
  HIDWORD(v14) = a2;
  LODWORD(v14) = 260;
  PathCchCombine(pszPathOut, v14, pszSrch, v16);
  if ( StringCchCatW(260, pszPathOut, L".lnk", v17, v22) < 0 )
    return v28;
  ((void (__thiscall *)(HRESULT (__stdcall *)(IShellFolder *, LPCITEMIDLIST, IBindCtx *, const IID *const, void **), struct IShellFolder *, WCHAR *, _DWORD))a6->lpVtbl->BindToObject)(
    a6->lpVtbl->BindToObject,
    a6,
    pszPathOut,
    0);
  v9 = (int *)v29;
  v33[0] = 0;
  if ( (*(int (__thiscall **)(_DWORD, void *, unsigned __int16 *, int, _DWORD, int))(*(_DWORD *)v29 + 12))(
         *(_DWORD *)(*(_DWORD *)v29 + 12),
         v29,
         v33,
         260,
         0,
         1) < 0 )
    return v28;
  if ( !v33[0] )
    return v28;
  v10 = *v9;
  v32[0] = 0;
  (*(void (__thiscall **)(_DWORD, int *, unsigned __int16 *, int))(v10 + 40))(*(_DWORD *)(v10 + 40), v9, v32, 260);
  if ( StringCchCopyW(260, (char *)pszPathOut, v33, v18, v23) < 0 )
    return v28;
  v28 = 1;
  if ( v32[0]
    && (StringCchCatW(260, pszPathOut, L" ", (unsigned int)v19, v24) < 0
     || StringCchCatW(260, pszPathOut, v32, v20, v25) < 0) )
  {
    return 0;
  }
  a1[1] = StrDupW(pszPathOut);
  v11 = *v9;
  pszPathOut[0] = 0;
  (*(void (__thiscall **)(_DWORD, int *, WCHAR *, int))(v11 + 32))(*(_DWORD *)(v11 + 32), v9, pszPathOut, 260);
  if ( pszPathOut[0] )
  {
    if ( GetShortPathNameW(pszPathOut, szShortPath, 0x104u)
      && StringCchCopyW(260, (char *)pszPathOut, szShortPath, (unsigned int)v19, v24) < 0 )
    {
      return 0;
    }
  }
  a1[2] = StrDupW(pszPathOut);
  (*(void (__thiscall **)(_DWORD, int *, void **))(*v9 + 56))(*(_DWORD *)(*v9 + 56), v9, &v29);
  a1[5] = (PWSTR)(v29 == (void *)7);
  pszPathOut[0] = 0;
  a1[4] = 0;
  (*(void (__thiscall **)(_DWORD, int *, WCHAR *, int, PWSTR *))(*v9 + 64))(
    *(_DWORD *)(*v9 + 64),
    v9,
    pszPathOut,
    260,
    a1 + 4);
  if ( (int)a1[4] < 0 )
    a1[4] = 0;
  if ( pszPathOut[0] )
  {
    PathGetShortPath(pszPathOut);
    goto LABEL_20;
  }
  v13 = a1[1];
  if ( v13 )
  {
    ConstructIconPath(v13, pszPathOut, a1[2], v19, v24);
LABEL_20:
    if ( pszPathOut[0] )
      a1[3] = StrDupW(pszPathOut);
  }
  *((_WORD *)a1 + 12) = 0;
  (*(void (__thiscall **)(_DWORD, int *, PWSTR *))(*v9 + 48))(*(_DWORD *)(*v9 + 48), v9, a1 + 6);
  return v28;
}
