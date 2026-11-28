/*
 * XREFs of ?_GetTargetName@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIShellFolder@@KPAGI@Z @ 0x69C0A583
 * Callers:
 *     ?_Drop@CFSDropTargetHelper@@AAEJXZ @ 0x69C096F8 (-_Drop@CFSDropTargetHelper@@AAEJXZ.c)
 * Callees:
 *     ?SHGetNameAndFlagsW@@YGJPBU_ITEMIDLIST_ABSOLUTE@@KPAGIPAK@Z @ 0x69913240 (-SHGetNameAndFlagsW@@YGJPBU_ITEMIDLIST_ABSOLUTE@@KPAGIPAK@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _IUnknown_GetFolderTargetIDList@8 @ 0x69A65532 (_IUnknown_GetFolderTargetIDList@8.c)
 */

HRESULT __userpurge _GetTargetName@<eax>(
        IUnknown *a1@<edx>,
        const ITEMIDLIST *a2@<ecx>,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        LPWSTR pszBuf,
        unsigned int a5,
        unsigned __int16 *a6,
        unsigned int a7)
{
  HRESULT v8; // esi
  unsigned int v10; // [esp+0h] [ebp-10h]
  unsigned int *v11; // [esp+4h] [ebp-Ch]
  LPVOID pv; // [esp+8h] [ebp-8h] BYREF

  pv = 0;
  if ( IUnknown_GetFolderTargetIDList(a1, (LPITEMIDLIST *)&pv) >= 0 )
    a2 = (const ITEMIDLIST *)pv;
  v8 = SHGetNameAndFlagsW((IBindCtx_vtbl *)0x8000, a2, pszBuf, 0x104u, 0, v10, v11);
  CoTaskMemFree(pv);
  return v8;
}
