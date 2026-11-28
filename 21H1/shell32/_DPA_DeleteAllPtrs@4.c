/*
 * XREFs of _DPA_DeleteAllPtrs@4 @ 0x69CEDA30
 * Callers:
 *     ?s_WndProc@CShellFolderSet@@CGJPAUHWND__@@IIJ@Z @ 0x698DE480 (-s_WndProc@CShellFolderSet@@CGJPAUHWND__@@IIJ@Z.c)
 *     ?_ResetInform@CBrowserProgressAggregator@@AAEXXZ @ 0x699026C3 (-_ResetInform@CBrowserProgressAggregator@@AAEXXZ.c)
 *     ?SetItemSet@CShellFolderSet@@UAGJIPAPAUIShellItem@@@Z @ 0x69B31790 (-SetItemSet@CShellFolderSet@@UAGJIPAPAUIShellItem@@@Z.c)
 *     ?_RemoveFolders@CResultsFolder@@AAEXXZ @ 0x69BB468A (-_RemoveFolders@CResultsFolder@@AAEXXZ.c)
 *     ?Clear@CPublishedMessage@@UAGJXZ @ 0x69C4C7A0 (-Clear@CPublishedMessage@@UAGJXZ.c)
 *     ?BreakText@CACWordBreaker@@QAEJPBG@Z @ 0x69C55027 (-BreakText@CACWordBreaker@@QAEJPBG@Z.c)
 *     ?Reset@CModifiedState@@QAEXXZ @ 0x69C8901D (-Reset@CModifiedState@@QAEXXZ.c)
 *     ?SetWallpaper@CModifiedState@@QAEJPBG0@Z @ 0x69C893B8 (-SetWallpaper@CModifiedState@@QAEJPBG0@Z.c)
 * Callees:
 *     ?CCv6s_HeapFree@@YGJPAX0@Z @ 0x6995DA21 (-CCv6s_HeapFree@@YGJPAX0@Z.c)
 */

BOOL __stdcall DPA_DeleteAllPtrs(HDPA hdpa)
{
  void *v1; // edx

  if ( !hdpa )
    return 0;
  v1 = (void *)*((_DWORD *)hdpa + 1);
  if ( v1 )
  {
    if ( (CCv6s_HeapFree(*((void **)hdpa + 2), v1) & 0x80000000) != 0 )
      return 0;
  }
  *((_DWORD *)hdpa + 1) = 0;
  *((_DWORD *)hdpa + 3) = 0;
  *(_DWORD *)hdpa = 0;
  return 1;
}
