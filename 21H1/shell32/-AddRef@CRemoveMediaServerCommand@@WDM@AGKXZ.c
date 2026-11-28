/*
 * XREFs of ?AddRef@CRemoveMediaServerCommand@@WDM@AGKXZ @ 0x699AA5B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

signed __int32 __stdcall CRemoveMediaServerCommand::AddRef(int a1)
{
  return CAppSuggestedLocationsFolderEnum::AddRef((CAppSuggestedLocationsFolderEnum *)(a1 - 60));
}
