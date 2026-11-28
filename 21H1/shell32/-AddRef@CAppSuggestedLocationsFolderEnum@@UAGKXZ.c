/*
 * XREFs of ?AddRef@CAppSuggestedLocationsFolderEnum@@UAGKXZ @ 0x6996E8F0
 * Callers:
 *     ?AddRef@CResultsMenuCB@@W3AGKXZ @ 0x699A84A0 (-AddRef@CResultsMenuCB@@W3AGKXZ.c)
 *     ?AddRef@CRibbonDeleteCommand@@W7AGKXZ @ 0x699A84B0 (-AddRef@CRibbonDeleteCommand@@W7AGKXZ.c)
 *     ?AddRef@CRemoveMediaServerCommand@@WDM@AGKXZ @ 0x699AA5B0 (-AddRef@CRemoveMediaServerCommand@@WDM@AGKXZ.c)
 *     ?AddRef@CFileAssocList@@WCI@AGKXZ @ 0x699AB800 (-AddRef@CFileAssocList@@WCI@AGKXZ.c)
 *     ??0CExplorerCommandOverIContextMenu@@QAE@XZ @ 0x69B2F9AB (--0CExplorerCommandOverIContextMenu@@QAE@XZ.c)
 * Callees:
 *     <none>
 */

signed __int32 __stdcall CAppSuggestedLocationsFolderEnum::AddRef(CAppSuggestedLocationsFolderEnum *this)
{
  return _InterlockedIncrement((volatile signed __int32 *)this + 3);
}
