/*
 * XREFs of _IPropertyStore_GetUInt32@12 @ 0x69CBA32C
 * Callers:
 *     ?OnSyncStatusChange@CSyncIntegrationManager@@UAGJABU_GUID@@PAUIShellItem@@W4SYNC_PROVIDER_SYNCSTATUS_FLAGS@@PAUIPropertyStore@@@Z @ 0x698D4AA0 (-OnSyncStatusChange@CSyncIntegrationManager@@UAGJABU_GUID@@PAUIShellItem@@W4SYNC_PROVIDER_SYNCST.c)
 *     ?OnSyncStatusChange@CCacheEntry@SyncStatus@Shell@Windows@@UAGJABU_GUID@@PAUIPropertyStore@@@Z @ 0x698D4B50 (-OnSyncStatusChange@CCacheEntry@SyncStatus@Shell@Windows@@UAGJABU_GUID@@PAUIPropertyStore@@@Z.c)
 *     ?SHIsAccountGuest@@YGHPBG@Z @ 0x69CAF20F (-SHIsAccountGuest@@YGHPBG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

HRESULT __fastcall IPropertyStore_GetUInt32(void *a1, unsigned int a2, ULONG *pulRet)
{
  HRESULT v3; // esi
  PROPVARIANT propvarIn; // [esp+8h] [ebp-14h] BYREF

  *pulRet = 0;
  v3 = (*(int (__thiscall **)(_DWORD, void *, unsigned int, PROPVARIANT *))(*(_DWORD *)a1 + 20))(
         *(_DWORD *)(*(_DWORD *)a1 + 20),
         a1,
         a2,
         &propvarIn);
  if ( v3 >= 0 )
  {
    if ( propvarIn.vt )
      v3 = PropVariantToUInt32(&propvarIn, pulRet);
    else
      v3 = -2147023728;
    PropVariantClear(&propvarIn);
  }
  return v3;
}
