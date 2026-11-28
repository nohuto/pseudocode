/*
 * XREFs of ?MoveObjects@CDefView@@UAGJPBQBU_ITEMID_CHILD@@IH@Z @ 0x69A41D00
 * Callers:
 *     ?SelectAndPositionItems@CDefView@@UAGJIPBQBU_ITEMID_CHILD@@PAUtagPOINT@@K@Z @ 0x69976AF0 (-SelectAndPositionItems@CDefView@@UAGJIPBQBU_ITEMID_CHILD@@PAUtagPOINT@@K@Z.c)
 * Callees:
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x6995E128 (-ULongLongToULong@@YGJ_KPAK@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x69963E10 (-Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_FindItemAndIndex@CDefView@@AAEJPBU_ITEMID_CHILD@@PAUtagLCITEM@@@Z @ 0x69A4BA70 (-_FindItemAndIndex@CDefView@@AAEJPBU_ITEMID_CHILD@@PAUtagLCITEM@@@Z.c)
 *     ?_IsInsertMarkView@CDefView@@AAEHXZ @ 0x69A4EDAF (-_IsInsertMarkView@CDefView@@AAEHXZ.c)
 *     ?_MoveItems@CDefView@@AAEJHPBHHPAH@Z @ 0x69A4F017 (-_MoveItems@CDefView@@AAEJHPBHHPAH@Z.c)
 */

int __stdcall CDefView::MoveObjects(
        void **this,
        const struct _ITEMID_CHILD *const *a2,
        unsigned int a3,
        unsigned int a4)
{
  unsigned int v4; // ebx
  int v5; // esi
  int *v6; // edi
  int v8; // [esp+0h] [ebp-18h]
  int v9; // [esp+4h] [ebp-14h]
  HLOCAL hMem; // [esp+8h] [ebp-10h] BYREF
  int v11; // [esp+Ch] [ebp-Ch] BYREF
  void *v12; // [esp+10h] [ebp-8h] BYREF

  if ( a4 != -1 )
  {
    if ( CDefView::_IsInsertMarkView((CDefView *)(this - 4)) )
    {
      hMem = 0;
      if ( ULongLongToULong(4LL * a3, (unsigned int *)&v12) >= 0
        && CTLocalAllocPolicy::Alloc(64, v12, &hMem, (unsigned int)a2, this) >= 0 )
      {
        v4 = 0;
        v5 = 0;
        v6 = (int *)hMem;
        if ( a3 )
        {
          do
          {
            if ( CDefView::_FindItemAndIndex(
                   (CDefView *)(v9 - 16),
                   *(LPCITEMIDLIST *)(v8 + 4 * v4),
                   (struct tagLCITEM *)&v11) >= 0 )
            {
              if ( v12 != (void *)-1 )
                v6[v5++] = (int)v12;
              SafeRelease<IFolderFilter>(&v11);
              v12 = (void *)-1;
            }
            ++v4;
          }
          while ( v4 < a3 );
          if ( v5 )
            CDefView::_MoveItems((CDefView *)(v9 - 16), a4, v6, v5, 0);
        }
        LocalFree(v6);
      }
    }
  }
  return 0;
}
