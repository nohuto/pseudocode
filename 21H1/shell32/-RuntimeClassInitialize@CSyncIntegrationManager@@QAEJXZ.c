/*
 * XREFs of ?RuntimeClassInitialize@CSyncIntegrationManager@@QAEJXZ @ 0x698D2FDF
 * Callers:
 *     ??$MakeAndInitialize@VCSyncIntegrationManager@@V1@$$V@Details@WRL@Microsoft@@YGJPAPAVCSyncIntegrationManager@@@Z @ 0x698D2F4D (--$MakeAndInitialize@VCSyncIntegrationManager@@V1@$$V@Details@WRL@Microsoft@@YGJPAPAVCSyncIntegr.c)
 * Callees:
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x698CA13D (_McGenEventWrite_EventWriteTransfer@20.c)
 *     ?_LoadProvidersFromRegistry@CSyncIntegrationManager@@AAEJXZ @ 0x698D30D5 (-_LoadProvidersFromRegistry@CSyncIntegrationManager@@AAEJXZ.c)
 *     ?SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z @ 0x6991748D (-SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CSyncIntegrationManager::RuntimeClassInitialize(int this)
{
  CSyncIntegrationManager *v1; // esi
  int ProvidersFromRegistry; // edi
  int v4; // eax
  int v5; // eax
  const unsigned __int16 *v6; // [esp+0h] [ebp-30h]
  const unsigned __int16 *v7; // [esp+0h] [ebp-30h]
  unsigned int *v8; // [esp+4h] [ebp-2Ch]
  unsigned int *v9; // [esp+4h] [ebp-2Ch]
  unsigned int v10; // [esp+10h] [ebp-20h] BYREF
  int pvData; // [esp+14h] [ebp-1Ch] BYREF
  _BYTE v12[20]; // [esp+18h] [ebp-18h] BYREF

  v1 = (CSyncIntegrationManager *)this;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EventWriteTransfer(
      this,
      (const EVENT_DESCRIPTOR *)Shell32_SyncIntegration_Manager_Initialize_Start,
      this,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v12);
  ProvidersFromRegistry = -2147467259;
  if ( *((_DWORD *)v1 + 25) )
  {
    ProvidersFromRegistry = CSyncIntegrationManager::_LoadProvidersFromRegistry(v1);
    if ( ProvidersFromRegistry >= 0 )
    {
      if ( SHRegGetDWORD((HKEY)&stru_698439F8, &pvData, v6, v8) >= 0 )
      {
        v4 = pvData;
        *((_DWORD *)v1 + 19) = 0;
        *((_DWORD *)v1 + 18) = v4;
      }
      if ( SHRegGetDWORD((HKEY)&stru_698439D0, &v10, v7, v9) >= 0 )
      {
        v5 = v10;
        this = 128;
        if ( v10 >= 0x80 )
          v5 = 128;
        *((_DWORD *)v1 + 20) = v5;
      }
    }
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EventWriteTransfer(
      this,
      (const EVENT_DESCRIPTOR *)Shell32_SyncIntegration_Manager_Initialize_Stop,
      this,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v12);
  return ProvidersFromRegistry;
}
