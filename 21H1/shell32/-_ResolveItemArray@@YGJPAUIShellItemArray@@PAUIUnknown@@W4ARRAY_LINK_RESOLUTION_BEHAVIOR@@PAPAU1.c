/*
 * XREFs of ?_ResolveItemArray@@YGJPAUIShellItemArray@@PAUIUnknown@@W4ARRAY_LINK_RESOLUTION_BEHAVIOR@@PAPAU1@@Z @ 0x69A9F29D
 * Callers:
 *     ?SHCopyItemArrayConvertLinksToTargets@@YGJPAUIShellItemArray@@PAUIUnknown@@_NW4ARRAY_LINK_RESOLUTION_BEHAVIOR@@PAPAU1@@Z @ 0x69A9B367 (-SHCopyItemArrayConvertLinksToTargets@@YGJPAUIShellItemArray@@PAUIUnknown@@_NW4ARRAY_LINK_RESOLU.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _FreeIDListArrayChild@8 @ 0x698FF9C8 (_FreeIDListArrayChild@8.c)
 *     ?Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x6991C544 (-Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x6995E128 (-ULongLongToULong@@YGJ_KPAK@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_CreateResolveBindCtx@@YGJW4ARRAY_LINK_RESOLUTION_BEHAVIOR@@PAUIUnknown@@PAPAUIBindCtx@@@Z @ 0x69A9CA3C (-_CreateResolveBindCtx@@YGJW4ARRAY_LINK_RESOLUTION_BEHAVIOR@@PAUIUnknown@@PAPAUIBindCtx@@@Z.c)
 *     ?_GetItemCountWithOption@@YGJPAUIShellItemArray@@W4ARRAY_LINK_RESOLUTION_BEHAVIOR@@PAK@Z @ 0x69A9D4F4 (-_GetItemCountWithOption@@YGJPAUIShellItemArray@@W4ARRAY_LINK_RESOLUTION_BEHAVIOR@@PAK@Z.c)
 *     ?_GetLinkTargetFromLink@@YGJPAUIShellItem@@PAUIBindCtx@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69A9D52D (-_GetLinkTargetFromLink@@YGJPAUIShellItem@@PAUIBindCtx@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_IsLink@@YG_NPAUIShellItem@@@Z @ 0x69A9DF57 (-_IsLink@@YG_NPAUIShellItem@@@Z.c)
 */

int __userpurge _ResolveItemArray@<eax>(int a1@<edx>, int a2@<ecx>, int a3@<esi>, int a4, IShellItemArray **a5)
{
  int ItemCountWithOption; // edi
  int v6; // eax
  UINT v7; // ebx
  LPBC v8; // esi
  char *v9; // ecx
  HRESULT v10; // eax
  HRESULT LinkTargetFromLink; // eax
  HRESULT v12; // eax
  unsigned int v14; // [esp+0h] [ebp-44h]
  struct IBindCtx *v15; // [esp+0h] [ebp-44h]
  void **v16; // [esp+4h] [ebp-40h]
  struct _ITEMIDLIST_ABSOLUTE **v17; // [esp+4h] [ebp-40h]
  LPBC v20; // [esp+1Ch] [ebp-28h] BYREF
  void *v21; // [esp+20h] [ebp-24h] BYREF
  LPVOID pv; // [esp+24h] [ebp-20h] BYREF
  LPITEMIDLIST *ppidl; // [esp+28h] [ebp-1Ch]
  UINT v24; // [esp+2Ch] [ebp-18h] BYREF
  IUnknown *punk[4]; // [esp+30h] [ebp-14h] BYREF
  int v26; // [esp+40h] [ebp-4h]

  *a5 = 0;
  ItemCountWithOption = _GetItemCountWithOption(a2, a4, &v24);
  if ( ItemCountWithOption >= 0 )
  {
    pv = 0;
    ItemCountWithOption = ULongLongToULong(4LL * v24, (unsigned int *)&v21);
    if ( ItemCountWithOption >= 0 )
    {
      v6 = CTCoAllocPolicy::Alloc((IMalloc *)1, a3, __PAIR64__(&pv, (unsigned int)v21), v14, v16);
      v7 = v24;
      ItemCountWithOption = v6;
      if ( v6 >= 0 )
      {
        v8 = 0;
        v20 = 0;
        v26 = 0;
        v9 = 0;
        v21 = 0;
        if ( v24 )
        {
          ppidl = (LPITEMIDLIST *)pv;
          do
          {
            if ( ItemCountWithOption < 0 )
              goto LABEL_18;
            punk[0] = 0;
            LOBYTE(v26) = 1;
            ItemCountWithOption = (*(int (__thiscall **)(_DWORD, int, char *, IUnknown **))(*(_DWORD *)a2 + 32))(
                                    *(_DWORD *)(*(_DWORD *)a2 + 32),
                                    a2,
                                    v9,
                                    punk);
            if ( ItemCountWithOption >= 0 )
            {
              if ( _IsLink(punk[0]) )
              {
                if ( !v8 )
                {
                  v10 = _CreateResolveBindCtx(a4, a1, &v20);
                  v8 = v20;
                  ItemCountWithOption = v10;
                }
                if ( ItemCountWithOption < 0 )
                  goto LABEL_15;
                LinkTargetFromLink = _GetLinkTargetFromLink((int)v8, (int)punk[0], ppidl, v15, v17);
              }
              else
              {
                LinkTargetFromLink = SHGetIDListFromObject(punk[0], ppidl);
              }
              ItemCountWithOption = LinkTargetFromLink;
            }
LABEL_15:
            LOBYTE(v26) = 0;
            ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)punk);
            ++ppidl;
            v9 = (char *)v21 + 1;
            v7 = v24;
            v21 = v9;
          }
          while ( (unsigned int)v9 < v24 );
        }
        if ( ItemCountWithOption >= 0 )
        {
          v12 = STORAGE_SHCreateShellItemArrayFromIDLists(v7, (LPCITEMIDLIST *)pv, a5);
          v7 = v24;
          ItemCountWithOption = v12;
        }
LABEL_18:
        FreeIDListArrayChild((LPVOID *)pv, v7);
        ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v20);
      }
    }
  }
  return ItemCountWithOption;
}
