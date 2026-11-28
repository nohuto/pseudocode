/*
 * XREFs of ReadCabinetState @ 0x180046460
 * Callers:
 *     WriteCabinetState @ 0x1800275A0 (WriteCabinetState.c)
 *     OldReadCabinetState @ 0x1801D3A30 (OldReadCabinetState.c)
 *     ?ReadStateAndSettings@@YAXPEAUHWND__@@@Z @ 0x1804D92A0 (-ReadStateAndSettings@@YAXPEAUHWND__@@@Z.c)
 *     BroadcastAdvancedSettingChangeAsync @ 0x180531218 (BroadcastAdvancedSettingChangeAsync.c)
 * Callees:
 *     WriteCabinetState @ 0x1800275A0 (WriteCabinetState.c)
 *     SHGetSetSettings @ 0x180043220 (SHGetSetSettings.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180151467 (memcpy_0.c)
 */

BOOL __stdcall ReadCabinetState(CABINETSTATE *pcs, int cLength)
{
  BOOL v4; // esi
  WORD v5; // bx
  int v6; // r15d
  HKEY hkey; // [rsp+30h] [rbp-50h] BYREF
  CABINETSTATE pvData; // [rsp+38h] [rbp-48h] BYREF
  int v10; // [rsp+48h] [rbp-38h] BYREF
  DWORD pcbData; // [rsp+4Ch] [rbp-34h] BYREF
  DWORD v12; // [rsp+50h] [rbp-30h] BYREF
  DWORD pdwType; // [rsp+54h] [rbp-2Ch] BYREF
  struct $D321FDA48A4D82B6F6ABB6499405B63E v14; // [rsp+58h] [rbp-28h] BYREF

  v4 = 0;
  SHGetSetSettings(&v14, 0x400u, 0);
  if ( pcs && cLength )
  {
    v5 = 12;
    *(_DWORD *)&pvData.cLength = 131084;
    pvData.fMenuEnumFilter = 96;
    v6 = 0;
    *((_DWORD *)&pvData + 1) = (*(_BYTE *)&v14 & 0x80 | 0x428u) >> 2;
    if ( !GetSystemMetrics(67)
      && !RegOpenKeyExW(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CabinetState",
            0,
            1u,
            &hkey) )
    {
      v10 = 0;
      v12 = 4;
      pcbData = 12;
      LOBYTE(v4) = SHQueryValueExW(hkey, L"Settings", 0LL, &pdwType, &pvData, &pcbData) == 0;
      if ( !SHQueryValueExW(hkey, L"FullPath", 0LL, 0LL, &v10, &v12) )
      {
        v6 = 1;
        *((_DWORD *)&pvData + 1) = (v10 != 0) | *((_DWORD *)&pvData + 1) & 0xFFFFFFFE;
      }
      RegCloseKey(hkey);
      if ( v4 && pvData.nVersion < 2u )
      {
        if ( !pvData.nVersion || !v6 )
        {
          pvData.fMenuEnumFilter = 96;
          *((_DWORD *)&pvData + 1) = *((_DWORD *)&pvData + 1) & 0xFFFF01DF | ((*(_BYTE *)&v14 & 0x80 | 0x400u) >> 2);
        }
        *(_DWORD *)&pvData.cLength = 131084;
        WriteCabinetState(&pvData);
      }
    }
    if ( cLength <= 12 )
      v5 = cLength;
    pvData.cLength = v5;
    memcpy_0(pcs, &pvData, v5);
  }
  return v4;
}
