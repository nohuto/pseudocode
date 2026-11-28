/*
 * XREFs of ?GetSizeSwitchUserLogonInfo@CGlobalStore@@SAKPEAU_SWITCH_USER_LOGON_INFO@1@@Z @ 0x14006DEAC
 * Callers:
 *     ?SetSwitchUserLogonInfo@CGlobalStore@@QEAAKPEAU_SWITCH_USER_LOGON_INFO@1@@Z @ 0x14006E400 (-SetSwitchUserLogonInfo@CGlobalStore@@QEAAKPEAU_SWITCH_USER_LOGON_INFO@1@@Z.c)
 *     ?GetSwitchUserCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAU_CRED_PROV_CREDENTIAL@@@Z @ 0x14008E6C0 (-GetSwitchUserCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAU_CRED_PROV_CREDENTIAL@@@Z.c)
 *     ?WMsgGetSwitchUserLogonInfoHandler@@YAHPEBGPEAPEAXPEAKPEAPEAEPEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x140092640 (-WMsgGetSwitchUserLogonInfoHandler@@YAHPEBGPEAPEAXPEAKPEAPEAEPEAU_RPC_ASYNC_STATE@@PEAJ@Z.c)
 * Callees:
 *     ?roundUpAddress@@YA_K_K@Z @ 0x14006E708 (-roundUpAddress@@YA_K_K@Z.c)
 */

__int64 __fastcall CGlobalStore::GetSizeSwitchUserLogonInfo(struct CGlobalStore::_SWITCH_USER_LOGON_INFO *a1)
{
  int v2; // eax
  __int64 v3; // r8
  int v4; // eax
  __int64 v5; // r8
  int v6; // eax
  __int64 v7; // r8
  int v8; // eax
  __int64 v9; // r8
  int v10; // eax
  __int64 v11; // r8

  if ( !a1 )
    return 0LL;
  v2 = roundUpAddress(0xA8uLL);
  v4 = roundUpAddress((unsigned int)(*(_DWORD *)(v3 + 84) + v2));
  v6 = roundUpAddress((unsigned int)(*(_DWORD *)(v5 + 96) + v4));
  v8 = roundUpAddress((unsigned int)(*(_DWORD *)(v7 + 112) + v6));
  v10 = roundUpAddress((unsigned int)(*(_DWORD *)(v9 + 136) + v8));
  return (unsigned int)(*(_DWORD *)(v11 + 152) + v10);
}
