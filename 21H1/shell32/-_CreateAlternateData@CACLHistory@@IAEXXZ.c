/*
 * XREFs of ?_CreateAlternateData@CACLHistory@@IAEXXZ @ 0x69BA7408
 * Callers:
 *     ?_CreateAlternateItem@CACLHistory@@IAEXPBG@Z @ 0x69BA752A (-_CreateAlternateItem@CACLHistory@@IAEXPBG@Z.c)
 * Callees:
 *     _DSA_Create@8 @ 0x699165C0 (_DSA_Create@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_AddAlternateDataItem@CACLHistory@@IAEXPBG0H@Z @ 0x69BA7312 (-_AddAlternateDataItem@CACLHistory@@IAEXPBG0H@Z.c)
 */

void __thiscall CACLHistory::_CreateAlternateData(CACLHistory *this)
{
  HDSA v2; // eax
  DWORD v3; // esi
  HKEY phkResult; // [esp+10h] [ebp-428h] BYREF
  DWORD pdwType; // [esp+14h] [ebp-424h] BYREF
  DWORD pcchValueName; // [esp+18h] [ebp-420h] BYREF
  DWORD pcbData; // [esp+1Ch] [ebp-41Ch] BYREF
  WCHAR pszValueName[260]; // [esp+20h] [ebp-418h] BYREF
  WCHAR pvData[262]; // [esp+228h] [ebp-210h] BYREF

  v2 = DSA_Create(16, 10);
  *((_DWORD *)this + 7) = v2;
  if ( v2 )
  {
    pcbData = 520;
    v3 = 0;
    if ( !SHGetValueW(
            HKEY_LOCAL_MACHINE,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\URL\\DefaultPrefix",
            0,
            0,
            pvData,
            &pcbData) )
      CACLHistory::_AddAlternateDataItem((HDSA *)this, pvData, (WCHAR *)&dword_6988ACE8, 1);
    CACLHistory::_AddAlternateDataItem((HDSA *)this, (WCHAR *)L"file://", (WCHAR *)&dword_6988ACE8, 0);
    if ( !RegOpenKeyExA(
            HKEY_LOCAL_MACHINE,
            "Software\\Microsoft\\Windows\\CurrentVersion\\URL\\Prefixes",
            0,
            0x20019u,
            &phkResult) )
    {
      while ( 1 )
      {
        pcchValueName = 260;
        pcbData = 520;
        if ( SHEnumValueW(phkResult, v3, pszValueName, &pcchValueName, &pdwType, pvData, &pcbData) )
          break;
        CACLHistory::_AddAlternateDataItem((HDSA *)this, pvData, pszValueName, 1);
        ++v3;
      }
      RegCloseKey(phkResult);
    }
  }
}
