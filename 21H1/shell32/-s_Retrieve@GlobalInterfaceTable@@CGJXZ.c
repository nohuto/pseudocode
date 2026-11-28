/*
 * XREFs of ?s_Retrieve@GlobalInterfaceTable@@CGJXZ @ 0x69A397D8
 * Callers:
 *     ?Marshal@GlobalInterfaceTable@@SGJPAUIUnknown@@ABU_GUID@@PAK@Z @ 0x69A38083 (-Marshal@GlobalInterfaceTable@@SGJPAUIUnknown@@ABU_GUID@@PAK@Z.c)
 *     ?Revoke@GlobalInterfaceTable@@SGXK@Z @ 0x69A38725 (-Revoke@GlobalInterfaceTable@@SGXK@Z.c)
 *     ?Unmarshal@GlobalInterfaceTable@@SGJKABU_GUID@@PAPAX@Z @ 0x69A390BB (-Unmarshal@GlobalInterfaceTable@@SGJKABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __stdcall GlobalInterfaceTable::s_Retrieve()
{
  HRESULT v0; // esi
  int v1; // eax
  LPVOID ppv; // [esp+4h] [ebp-8h] BYREF

  v0 = 0;
  if ( !GlobalInterfaceTable::s_pGlobalInterfaceTable )
  {
    ppv = 0;
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&ppv);
    v0 = CoCreateInstance(&CLSID_StdGlobalInterfaceTable, 0, 1u, &_GUID_00000146_0000_0000_c000_000000000046, &ppv);
    if ( v0 >= 0 )
    {
      v1 = -(_InterlockedCompareExchange(
               (volatile signed __int32 *)&GlobalInterfaceTable::s_pGlobalInterfaceTable,
               (signed __int32)ppv,
               0) != 0);
      ppv = (LPVOID)(v1 & (unsigned int)ppv);
    }
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&ppv);
  }
  return v0;
}
