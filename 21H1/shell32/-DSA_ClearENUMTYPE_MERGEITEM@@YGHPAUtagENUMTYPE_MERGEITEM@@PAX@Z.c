/*
 * XREFs of ?DSA_ClearENUMTYPE_MERGEITEM@@YGHPAUtagENUMTYPE_MERGEITEM@@PAX@Z @ 0x69A80F40
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 */

int __stdcall DSA_ClearENUMTYPE_MERGEITEM(void *p, void *pData)
{
  if ( p )
  {
    CoTaskMemFree(*(LPVOID *)p);
    SafeRelease<IFolderFilter>((int *)p + 1);
  }
  return 1;
}
