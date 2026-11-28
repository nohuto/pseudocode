/*
 * XREFs of ?IItemCategorizer_SetCategories@@YGJPAUIItemCategorizer@@PAUIItemStore@@PAUIItemKeyArray@@ABU_tagpropertykey@@W4SETCAT_FLAGS@@PAUIViewStateInfo@@PAUIUnknown@@3@Z @ 0x69A81C48
 * Callers:
 *     ?_CategorizeItems@CCategoryEnum@@AAEJXZ @ 0x69AC3C96 (-_CategorizeItems@CCategoryEnum@@AAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 *     _SHBindWithFolder2Shim@16 @ 0x6994792A (_SHBindWithFolder2Shim@16.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?QueryContinueOnSite@@YGJPAUIUnknown@@@Z @ 0x69A83582 (-QueryContinueOnSite@@YGJPAUIUnknown@@@Z.c)
 *     _CCategorizableItemOnItemStore_Create@20 @ 0x69A84D29 (_CCategorizableItemOnItemStore_Create@20.c)
 *     ?ItemStore_CachePropertyForItem@@YGJPAUIItemStore@@PBUtagITEMKEY@@PAUIShellFolder2@@PAUIViewStateInfo@@ABU_tagpropertykey@@@Z @ 0x69B96B12 (-ItemStore_CachePropertyForItem@@YGJPAUIItemStore@@PBUtagITEMKEY@@PAUIShellFolder2@@PAUIViewStat.c)
 */

HRESULT __fastcall IItemCategorizer_SetCategories(
        int a1,
        IUnknown *a2,
        void *a3,
        int a4,
        int a5,
        const struct tagITEMKEY *a6,
        int a7,
        struct IShellFolder2 *a8)
{
  HRESULT ContinueOnSite; // edi
  signed int v10; // ebx
  int v11; // ecx
  struct IUnknown *v13; // [esp+0h] [ebp-44h]
  const struct _tagpropertykey *v14; // [esp+4h] [ebp-40h]
  LPITEMIDLIST ppidl; // [esp+28h] [ebp-1Ch] BYREF
  void *ppv; // [esp+2Ch] [ebp-18h] BYREF
  struct IShellFolder2 *v18; // [esp+30h] [ebp-14h] BYREF
  _BYTE v19[8]; // [esp+34h] [ebp-10h] BYREF
  unsigned int v20; // [esp+3Ch] [ebp-8h] BYREF

  ContinueOnSite = (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)a3 + 12))(
                     *(_DWORD *)(*(_DWORD *)a3 + 12),
                     a3,
                     &v20);
  if ( ContinueOnSite >= 0 )
  {
    if ( v20 )
    {
      ContinueOnSite = SHGetIDListFromObject(a2, &ppidl);
      if ( ContinueOnSite >= 0 )
      {
        v10 = 0;
        ContinueOnSite = SHBindWithFolder2Shim(0, ppidl, 0, (void **)&v18);
        if ( ContinueOnSite >= 0 )
        {
          do
          {
            if ( v10 >= (int)v20 )
              break;
            ContinueOnSite = QueryContinueOnSite(v13);
            if ( ContinueOnSite >= 0 )
            {
              ContinueOnSite = (*(int (__thiscall **)(_DWORD, void *, signed int, _BYTE *))(*(_DWORD *)a3 + 16))(
                                 *(_DWORD *)(*(_DWORD *)a3 + 16),
                                 a3,
                                 v10,
                                 v19);
              if ( ContinueOnSite >= 0 )
              {
                ItemStore_CachePropertyForItem((struct IItemStore *)v18, a6, a8, (struct IViewStateInfo *)v13, v14);
                ContinueOnSite = CCategorizableItemOnItemStore_Create(v18, v11, &ppv);
                if ( ContinueOnSite >= 0 )
                {
                  ContinueOnSite = (*(int (__thiscall **)(_DWORD, int, void *, int, struct IShellFolder2 *, int))(*(_DWORD *)a1 + 12))(
                                     *(_DWORD *)(*(_DWORD *)a1 + 12),
                                     a1,
                                     ppv,
                                     a4,
                                     v18,
                                     a5);
                  (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
                }
              }
            }
            ++v10;
          }
          while ( ContinueOnSite >= 0 );
          ((void (__thiscall *)(ULONG (__stdcall *)(IShellFolder2 *), struct IShellFolder2 *))v18->lpVtbl->Release)(
            v18->lpVtbl->Release,
            v18);
        }
        CoTaskMemFree(ppidl);
      }
    }
  }
  return ContinueOnSite;
}
