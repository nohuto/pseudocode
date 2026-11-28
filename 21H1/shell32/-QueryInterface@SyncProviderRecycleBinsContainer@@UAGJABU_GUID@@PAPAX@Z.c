/*
 * XREFs of ?QueryInterface@SyncProviderRecycleBinsContainer@@UAGJABU_GUID@@PAPAX@Z @ 0x698C9440
 * Callers:
 *     ?QueryInterface@SyncProviderRecycleBinsContainer@@WIE@AGJABU_GUID@@PAPAX@Z @ 0x699B1CB0 (-QueryInterface@SyncProviderRecycleBinsContainer@@WIE@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@SyncProviderRecycleBinsContainer@@WII@AGJABU_GUID@@PAPAX@Z @ 0x699B1CC0 (-QueryInterface@SyncProviderRecycleBinsContainer@@WII@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@SyncProviderRecycleBinsContainer@@WJA@AGJABU_GUID@@PAPAX@Z @ 0x699B1CD0 (-QueryInterface@SyncProviderRecycleBinsContainer@@WJA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@SyncProviderRecycleBinsContainer@@WJE@AGJABU_GUID@@PAPAX@Z @ 0x699B1CE0 (-QueryInterface@SyncProviderRecycleBinsContainer@@WJE@AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall SyncProviderRecycleBinsContainer::QueryInterface(
        SyncProviderRecycleBinsContainer *this,
        IID *riid,
        void **ppv)
{
  HRESULT result; // eax

  result = QISearch(this, &stru_69803028, riid, ppv);
  if ( result < 0 )
    return CCommandModule::QueryInterface(this, riid, ppv);
  return result;
}
