/*
 * XREFs of ?Get@PiiSafeShellitemParsingName@@QBEPBGXZ @ 0x69A3E60D
 * Callers:
 *     ?ActionSourceWithShellItemAndDetails_@FileExplorerTelemetry@@QBEXW4NavigationSource@FileExplorerTelemetryBase@@PAUIUnknown@@PAUIShellItem@@AAVActionDetails@1@@Z @ 0x69A3B747 (-ActionSourceWithShellItemAndDetails_@FileExplorerTelemetry@@QBEXW4NavigationSource@FileExplorer.c)
 *     ?NavPaneResult_@FileExplorerTelemetry@@QBEXW4FavoritesState@1@W4ShowAllFoldersState@1@W4ShowLibrariesState@1@W4ExpandToOpenFolderState@1@_NJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69BF5410 (-NavPaneResult_@FileExplorerTelemetry@@QBEXW4FavoritesState@1@W4ShowAllFoldersState@1@W4ShowLibr.c)
 * Callees:
 *     ?EnsurePiiSafe@PiiSafeShellitemParsingName@@ABEXXZ @ 0x69962DAD (-EnsurePiiSafe@PiiSafeShellitemParsingName@@ABEXXZ.c)
 */

const unsigned __int16 *__usercall PiiSafeShellitemParsingName::Get@<eax>(
        PiiSafeShellitemParsingName *this@<ecx>,
        const unsigned __int16 *a2@<ebx>,
        unsigned int a3@<edi>)
{
  const unsigned __int16 *result; // eax

  PiiSafeShellitemParsingName::EnsurePiiSafe(this, a2, a3);
  result = &pszSubIdList;
  if ( !*((_BYTE *)this + 5) )
    return *(const unsigned __int16 **)this;
  return result;
}
