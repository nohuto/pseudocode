/*
 * XREFs of ?Reset@CPinnedListEnum@@UAGJXZ @ 0x69C3A580
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 */

int __stdcall CPinnedListEnum::Reset(CPinnedListEnum *this)
{
  *((_DWORD *)this + 3) = 0;
  SafeRelease<IFolderFilter>((int *)this + 4);
  return 0;
}
