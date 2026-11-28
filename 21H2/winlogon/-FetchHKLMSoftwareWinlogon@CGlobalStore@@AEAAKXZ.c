/*
 * XREFs of ?FetchHKLMSoftwareWinlogon@CGlobalStore@@AEAAKXZ @ 0x140005650
 * Callers:
 *     ?RegQueryWinlogonDWORD@CGlobalStore@@QEAAKPEBGK@Z @ 0x1400055BC (-RegQueryWinlogonDWORD@CGlobalStore@@QEAAKPEBGK@Z.c)
 *     ?IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14000E9F0 (-IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?RegAllocAndQueryWinlogonSZ@CGlobalStore@@QEAAKPEBGPEAPEAG@Z @ 0x14002C218 (-RegAllocAndQueryWinlogonSZ@CGlobalStore@@QEAAKPEBGPEAPEAG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CGlobalStore::FetchHKLMSoftwareWinlogon(CGlobalStore *this)
{
  unsigned __int32 v2; // edi
  HKEY hKey; // [rsp+48h] [rbp+10h] BYREF

  hKey = 0LL;
  v2 = RegOpenKeyExW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
         0,
         0x20019u,
         &hKey);
  if ( !v2 && _InterlockedCompareExchange64((volatile signed __int64 *)this + 22, (signed __int64)hKey, 0LL) )
    RegCloseKey(hKey);
  return v2;
}
