/*
 * XREFs of _CExplorerCommandOverCommandStoreVerbList_CreateInstance@12 @ 0x69B312A0
 * Callers:
 *     <none>
 * Callees:
 *     CreateInstance_CExplorerCommandOverCommandStoreVerbList_ @ 0x69B2F844 (CreateInstance_CExplorerCommandOverCommandStoreVerbList_.c)
 */

int __stdcall CExplorerCommandOverCommandStoreVerbList_CreateInstance(int a1, int a2, _DWORD *a3)
{
  *a3 = 0;
  if ( a1 )
    return -2147221232;
  else
    return CreateInstance_CExplorerCommandOverCommandStoreVerbList_(a2, a3);
}
