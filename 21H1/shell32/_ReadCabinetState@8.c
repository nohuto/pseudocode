/*
 * XREFs of _ReadCabinetState@8 @ 0x698E67D0
 * Callers:
 *     _WriteCabinetState@4 @ 0x698E6710 (_WriteCabinetState@4.c)
 *     _OldReadCabinetState@8 @ 0x69A0FE80 (_OldReadCabinetState@8.c)
 *     ?ReadStateAndSettings@@YGXPAUHWND__@@@Z @ 0x69C6C4C5 (-ReadStateAndSettings@@YGXPAUHWND__@@@Z.c)
 *     _BroadcastAdvancedSettingChangeAsync@0 @ 0x69CB3A30 (_BroadcastAdvancedSettingChangeAsync@0.c)
 * Callees:
 *     _WriteCabinetState@4 @ 0x698E6710 (_WriteCabinetState@4.c)
 *     _SHGetSetSettings@12 @ 0x69911620 (_SHGetSetSettings@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memcpy @ 0x699A8481 (_memcpy.c)
 */

BOOL __stdcall ReadCabinetState(CABINETSTATE *pcs, int cLength)
{
  int v2; // edi
  BOOL v3; // ebx
  WORD v4; // si
  size_t v6; // [esp-4h] [ebp-5Ch]
  HKEY phkResult; // [esp+14h] [ebp-44h] BYREF
  CABINETSTATE Src; // [esp+18h] [ebp-40h] BYREF
  int pvData; // [esp+24h] [ebp-34h] BYREF
  DWORD pcbData; // [esp+28h] [ebp-30h] BYREF
  DWORD v11; // [esp+2Ch] [ebp-2Ch] BYREF
  DWORD pdwType; // [esp+30h] [ebp-28h] BYREF
  struct $D321FDA48A4D82B6F6ABB6499405B63E v13; // [esp+34h] [ebp-24h] BYREF

  v2 = 0;
  v3 = 0;
  SHGetSetSettings(&v13, 0x400u, 0);
  if ( pcs && cLength )
  {
    v4 = 12;
    Src.nVersion = 2;
    Src.cLength = 12;
    Src.fMenuEnumFilter = 96;
    *((_DWORD *)&Src + 1) = (*(_BYTE *)&v13 & 0x80 | 0x428u) >> 2;
    if ( !GetSystemMetrics(67)
      && !RegOpenKeyExW(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CabinetState",
            0,
            1u,
            &phkResult) )
    {
      pvData = 0;
      v11 = 4;
      pcbData = 12;
      v3 = SHQueryValueExW(phkResult, L"Settings", 0, &pdwType, &Src, &pcbData) == 0;
      if ( !SHQueryValueExW(phkResult, L"FullPath", 0, 0, &pvData, &v11) )
      {
        v2 = 1;
        *((_DWORD *)&Src + 1) = (pvData != 0) | *((_DWORD *)&Src + 1) & 0xFFFFFFFE;
      }
      RegCloseKey(phkResult);
      if ( v3 && Src.nVersion < 2u )
      {
        if ( !Src.nVersion || !v2 )
        {
          Src.fMenuEnumFilter = 96;
          *((_DWORD *)&Src + 1) = *((_DWORD *)&Src + 1) & 0xFFFF01DF | ((*(_BYTE *)&v13 & 0x80 | 0x400u) >> 2);
        }
        Src.cLength = 12;
        Src.nVersion = 2;
        WriteCabinetState(&Src);
      }
    }
    if ( cLength <= 12 )
      v4 = cLength;
    LODWORD(v6) = v4;
    Src.cLength = v4;
    memcpy(pcs, &Src, v6);
  }
  return v3;
}
