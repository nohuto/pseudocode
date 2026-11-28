/*
 * XREFs of ?_GetUIObjectOf@CFolderItemsMultiLevel@@IAEJABU_GUID@@PAPAX@Z @ 0x69CC950B
 * Callers:
 *     ?get_Verbs@CFolderItemsMultiLevel@@UAGJPAPAUFolderItemVerbs@@@Z @ 0x69CC9760 (-get_Verbs@CFolderItemsMultiLevel@@UAGJPAPAUFolderItemVerbs@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _ILCloneCB@8 @ 0x69904285 (_ILCloneCB@8.c)
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x6995E128 (-ULongLongToULong@@YGJ_KPAK@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x69963E10 (-Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     ?_EnsureItem@CFolderItemsMultiLevel@@MAEJIPAPAU_ITEMIDLIST_RELATIVE@@@Z @ 0x69CC94C0 (-_EnsureItem@CFolderItemsMultiLevel@@MAEJIPAPAU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?get_Count@CFolderItemsMultiLevel@@UAGJPAJ@Z @ 0x69CC9700 (-get_Count@CFolderItemsMultiLevel@@UAGJPAJ@Z.c)
 */

int __userpurge CFolderItemsMultiLevel::_GetUIObjectOf@<eax>(
        CFolderItemsMultiLevel *this@<ecx>,
        unsigned int a2@<ebx>,
        const struct _GUID *a3,
        void **a4)
{
  int v4; // edi
  int v5; // esi
  int v6; // ebx
  signed int i; // esi
  char *v8; // ecx
  int v9; // edx
  int (__thiscall *v10)(_DWORD, _DWORD, _DWORD, int, HLOCAL, GUID *, _DWORD, void **); // ecx
  LPVOID *v11; // eax
  void **v14; // [esp+0h] [ebp-14h]
  struct _ITEMIDLIST_RELATIVE *v15; // [esp+8h] [ebp-Ch] BYREF
  CFolderItemsMultiLevel *v16; // [esp+Ch] [ebp-8h]
  HLOCAL hMem; // [esp+10h] [ebp-4h] BYREF

  v4 = 0;
  v16 = this;
  *a4 = 0;
  v5 = -2147467259;
  if ( CFolderItemsMultiLevel::get_Count(this, (int *)&hMem) >= 0 )
  {
    v6 = (int)hMem;
    if ( hMem )
    {
      hMem = 0;
      v5 = ULongLongToULong(4LL * (unsigned int)v6, (unsigned int *)&v15);
      if ( v5 >= 0 )
      {
        v5 = CTLocalAllocPolicy::Alloc(64, v15, &hMem, a2, v14);
        if ( v5 >= 0 )
        {
          for ( i = 0; i < v6; ++i )
          {
            if ( CFolderItemsMultiLevel::_EnsureItem(v16, i, &v15) >= 0 )
            {
              if ( v15 )
                v8 = ILCloneCB(*(unsigned __int16 *)v15, v15, i);
              else
                v8 = 0;
              *((_DWORD *)hMem + i) = v8;
            }
          }
          v9 = *((_DWORD *)v16 + 11);
          if ( v9 )
          {
            v10 = *(int (__thiscall **)(_DWORD, _DWORD, _DWORD, int, HLOCAL, GUID *, _DWORD, void **))(**(_DWORD **)(v9 + 52) + 40);
            v5 = v10(
                   v10,
                   *(_DWORD *)(v9 + 52),
                   *(_DWORD *)(v9 + 72),
                   v6,
                   hMem,
                   &_GUID_000214e4_0000_0000_c000_000000000046,
                   0,
                   a4);
          }
          else
          {
            v5 = -2147418113;
          }
          if ( v6 > 0 )
          {
            v11 = (LPVOID *)hMem;
            do
            {
              if ( v11[v4] )
              {
                CoTaskMemFree(v11[v4]);
                v11 = (LPVOID *)hMem;
              }
              ++v4;
            }
            while ( v4 < v6 );
          }
          LocalFree(hMem);
        }
      }
    }
  }
  return v5;
}
