/*
 * XREFs of ?RuntimeClassInitialize@CSyncIntegrationManager@@QEAAJXZ @ 0x1800149C8
 * Callers:
 *     ??$MakeAndInitialize@VCSyncIntegrationManager@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCSyncIntegrationManager@@@Z @ 0x180014900 (--$MakeAndInitialize@VCSyncIntegrationManager@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCSyncInte.c)
 * Callees:
 *     ?_LoadProvidersFromRegistry@CSyncIntegrationManager@@AEAAJXZ @ 0x18001565C (-_LoadProvidersFromRegistry@CSyncIntegrationManager@@AEAAJXZ.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800614DC (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x18008FF6C (McGenEventWrite_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 */

__int64 __fastcall CSyncIntegrationManager::RuntimeClassInitialize(
        CSyncIntegrationManager *this,
        __int64 a2,
        __int64 a3)
{
  int ProvidersFromRegistry; // edi
  __int64 v6; // rax
  unsigned int v7; // [rsp+30h] [rbp-28h] BYREF
  unsigned int v8; // [rsp+34h] [rbp-24h] BYREF
  _BYTE v9[16]; // [rsp+38h] [rbp-20h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EventWriteTransfer(this, &Shell32_SyncIntegration_Manager_Initialize_Start, a3, 1LL, v9);
  ProvidersFromRegistry = -2147467259;
  if ( *((_QWORD *)this + 22) )
  {
    ProvidersFromRegistry = CSyncIntegrationManager::_LoadProvidersFromRegistry(this);
    if ( ProvidersFromRegistry >= 0 )
    {
      if ( (int)SHRegGetDWORD(
                  HKEY_LOCAL_MACHINE,
                  L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\SyncIntegration",
                  L"TestCacheTimeout",
                  &v8) >= 0 )
        *((_QWORD *)this + 16) = v8;
      if ( (int)SHRegGetDWORD(
                  HKEY_LOCAL_MACHINE,
                  L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\SyncIntegration",
                  L"TestCacheMaxEntries",
                  &v7) >= 0 )
      {
        v6 = 128LL;
        if ( v7 < 0x80 )
          v6 = v7;
        *((_QWORD *)this + 17) = v6;
      }
    }
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EventWriteTransfer(this, &Shell32_SyncIntegration_Manager_Initialize_Stop, a3, 1LL, v9);
  return (unsigned int)ProvidersFromRegistry;
}
