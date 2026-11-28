/*
 * XREFs of ?s_Retrieve@GlobalInterfaceTable@@CGJXZ @ 0x100D0B36
 * Callers:
 *     ?Unmarshal@GlobalInterfaceTable@@SGJKABU_GUID@@PAPAX@Z @ 0x100A0D25 (-Unmarshal@GlobalInterfaceTable@@SGJKABU_GUID@@PAPAX@Z.c)
 *     ?Marshal@GlobalInterfaceTable@@SGJPAUIUnknown@@ABU_GUID@@PAK@Z @ 0x100D0AF9 (-Marshal@GlobalInterfaceTable@@SGJPAUIUnknown@@ABU_GUID@@PAK@Z.c)
 *     ?Revoke@GlobalInterfaceTable@@SGXK@Z @ 0x1019E72C (-Revoke@GlobalInterfaceTable@@SGXK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 */

HRESULT __stdcall GlobalInterfaceTable::s_Retrieve()
{
  HRESULT v0; // esi
  int v2; // eax
  LPVOID ppv; // [esp+4h] [ebp-4h] BYREF

  v0 = 0;
  if ( !GlobalInterfaceTable::s_pGlobalInterfaceTable )
  {
    ppv = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
    v0 = CoCreateInstance(&CLSID_StdGlobalInterfaceTable, 0, 1u, &_GUID_00000146_0000_0000_c000_000000000046, &ppv);
    if ( v0 >= 0 )
    {
      v2 = -(_InterlockedCompareExchange(
               (volatile signed __int32 *)&GlobalInterfaceTable::s_pGlobalInterfaceTable,
               (signed __int32)ppv,
               0) != 0);
      ppv = (LPVOID)(v2 & (unsigned int)ppv);
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  }
  return v0;
}
