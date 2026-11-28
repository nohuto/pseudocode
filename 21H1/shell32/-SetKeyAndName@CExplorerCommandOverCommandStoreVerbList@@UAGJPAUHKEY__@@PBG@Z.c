/*
 * XREFs of ?SetKeyAndName@CExplorerCommandOverCommandStoreVerbList@@UAGJPAUHKEY__@@PBG@Z @ 0x69B30540
 * Callers:
 *     <none>
 * Callees:
 *     ?_Initialize@CExplorerCommandOverCommandStoreVerbList@@AAEJPAUHKEY__@@PBG@Z @ 0x69B30DDB (-_Initialize@CExplorerCommandOverCommandStoreVerbList@@AAEJPAUHKEY__@@PBG@Z.c)
 */

int __stdcall CExplorerCommandOverCommandStoreVerbList::SetKeyAndName(
        CExplorerCommandOverCommandStoreVerbList *this,
        HKEY a2,
        unsigned __int16 *a3)
{
  return CExplorerCommandOverCommandStoreVerbList::_Initialize(
           (CExplorerCommandOverCommandStoreVerbList *)((char *)this - 60),
           a2,
           a3);
}
