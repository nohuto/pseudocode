/*
 * XREFs of ?ShouldShow@CPublishedItemEnumerator@@UAGJPAUIShellFolder@@PBU_ITEMIDLIST_ABSOLUTE@@PBU_ITEMID_CHILD@@@Z @ 0x69B4ACD0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DisplayNameOfW@20 @ 0x69914040 (_DisplayNameOfW@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?PathMapUNCToLocal@@YGJPBGPAPAG@Z @ 0x69B4A605 (-PathMapUNCToLocal@@YGJPBGPAPAG@Z.c)
 *     ?_EnsureDescription@CPublishedItemEnumerator@@AAEJXZ @ 0x69B4B316 (-_EnsureDescription@CPublishedItemEnumerator@@AAEJXZ.c)
 *     ?_GetItemDescAt@CPublishedItemEnumerator@@AAEJKHPAPAUIPublishedItemDescription@@@Z @ 0x69B4BBCC (-_GetItemDescAt@CPublishedItemEnumerator@@AAEJKHPAPAUIPublishedItemDescription@@@Z.c)
 */

int __stdcall CPublishedItemEnumerator::ShouldShow(
        CPublishedItemEnumerator *this,
        struct IShellFolder *a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        const struct _ITEMID_CHILD *pidl)
{
  int v4; // edi
  int v5; // ecx
  unsigned int v6; // ebx
  const WCHAR *pszStr2; // [esp+14h] [ebp-220h]
  LPVOID pv; // [esp+18h] [ebp-21Ch] BYREF
  struct IPublishedItemDescription *v10; // [esp+1Ch] [ebp-218h] BYREF
  void *v11; // [esp+20h] [ebp-214h] BYREF
  LPCWSTR pszStr1; // [esp+24h] [ebp-210h] BYREF
  WCHAR pszBuf[260]; // [esp+28h] [ebp-20Ch] BYREF

  v4 = 0;
  if ( CPublishedItemEnumerator::_EnsureDescription((CPublishedItemEnumerator *)((char *)this - 4)) >= 0
    && DisplayNameOfW((CControlPanelCategoryFolder *)a2, pidl, (enum CPVIEW)0x8000, pszBuf, 0x104u) >= 0 )
  {
    pv = 0;
    pszStr2 = pszBuf;
    if ( PathMapUNCToLocal(pszBuf, (char **)&pv) >= 0 )
      pszStr2 = (const WCHAR *)pv;
    v6 = 0;
    do
    {
      if ( v6 >= *((_DWORD *)this + 5) )
        break;
      if ( !CPublishedItemEnumerator::_GetItemDescAt((CPublishedItemEnumerator *)((char *)this - 4), v6, v5, &v10) )
      {
        if ( (*(int (__thiscall **)(_DWORD, struct IPublishedItemDescription *, GUID *, void **))(*(_DWORD *)v10 + 20))(
               *(_DWORD *)(*(_DWORD *)v10 + 20),
               v10,
               &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
               &v11) >= 0 )
        {
          if ( (*(int (__thiscall **)(_DWORD, void *, int, LPCWSTR *))(*(_DWORD *)v11 + 20))(
                 *(_DWORD *)(*(_DWORD *)v11 + 20),
                 v11,
                 -2147123200,
                 &pszStr1) >= 0 )
          {
            if ( !StrCmpICW(pszStr1, pszStr2) )
              v4 = 1;
            CoTaskMemFree((LPVOID)pszStr1);
          }
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v11 + 8))(*(_DWORD *)(*(_DWORD *)v11 + 8), v11);
        }
        (*(void (__thiscall **)(_DWORD, struct IPublishedItemDescription *))(*(_DWORD *)v10 + 8))(
          *(_DWORD *)(*(_DWORD *)v10 + 8),
          v10);
      }
      ++v6;
    }
    while ( !v4 );
    CoTaskMemFree(pv);
  }
  return v4;
}
