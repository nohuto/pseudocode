/*
 * XREFs of ?QueryInterface@SyncProviderRecycleBinsContainer@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180022A40
 * Callers:
 *     ?QueryInterface@SyncProviderRecycleBinsContainer@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18015AD20 (-QueryInterface@SyncProviderRecycleBinsContainer@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@SyncProviderRecycleBinsContainer@@WNA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18015AD30 (-QueryInterface@SyncProviderRecycleBinsContainer@@WNA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@SyncProviderRecycleBinsContainer@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18015AD40 (-QueryInterface@SyncProviderRecycleBinsContainer@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@SyncProviderRecycleBinsContainer@@WOI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18015AD50 (-QueryInterface@SyncProviderRecycleBinsContainer@@WOI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?QueryInterface@CFrameModule@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18003AAD0 (-QueryInterface@CFrameModule@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

HRESULT __fastcall SyncProviderRecycleBinsContainer::QueryInterface(
        SyncProviderRecycleBinsContainer *this,
        IID *riid,
        void **ppv)
{
  HRESULT result; // eax

  result = QISearch(this, &stru_1805BB2F0, riid, ppv);
  if ( result < 0 )
    return CFrameModule::QueryInterface(this, riid, ppv);
  return result;
}
