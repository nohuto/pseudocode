/*
 * XREFs of ?ReadIniPropSettingsFromReg@@YGJPAUHKEY__@@PBGPAUINIPROPSETTINGS@@@Z @ 0x69BAB59D
 * Callers:
 *     ?_DeleteRegSet@CINIPropSetStg@@IAEJPBG@Z @ 0x69BABA06 (-_DeleteRegSet@CINIPropSetStg@@IAEJPBG@Z.c)
 *     ?_GetPropSettings@CINIPropStg@@IAEJPBUtagPROPSPEC@@PAUINIPROPSETTINGS@@@Z @ 0x69BABE6F (-_GetPropSettings@CINIPropStg@@IAEJPBUtagPROPSPEC@@PAUINIPROPSETTINGS@@@Z.c)
 * Callees:
 *     ?SHRegGetStringEx@@YGJPAUHKEY__@@PBG1HPAGK@Z @ 0x69920F51 (-SHRegGetStringEx@@YGJPAUHKEY__@@PBG1HPAGK@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

int __userpurge ReadIniPropSettingsFromReg@<eax>(
        const WCHAR *a1@<edx>,
        HKEY a2@<ecx>,
        _WORD *pvData,
        const unsigned __int16 *a4,
        struct INIPROPSETTINGS *a5)
{
  LSTATUS v7; // eax
  int String; // esi
  bool v9; // sf
  __int16 v10; // ax
  size_t v12; // [esp-4h] [ebp-20h]
  unsigned __int16 *v13; // [esp+0h] [ebp-1Ch]
  unsigned __int16 *v14; // [esp+0h] [ebp-1Ch]
  unsigned int v15; // [esp+4h] [ebp-18h]
  unsigned int v16; // [esp+4h] [ebp-18h]
  HKEY phkResult; // [esp+Ch] [ebp-10h] BYREF
  BYTE Data[4]; // [esp+10h] [ebp-Ch] BYREF
  DWORD cbData; // [esp+14h] [ebp-8h] BYREF

  LODWORD(v12) = 402;
  memset(pvData, 0, v12);
  v7 = RegOpenKeyExW(a2, a1, 0, 0x20019u, &phkResult);
  String = v7;
  v9 = v7 < 0;
  if ( v7 > 0 )
  {
    String = (unsigned __int16)v7 | 0x80070000;
    v9 = 1;
  }
  if ( !v9 )
  {
    if ( SHRegGetStringEx(0, phkResult, (const WCHAR *)&stru_6988AEB4, 2u, pvData, 0x64u, v13, v15) >= 0
      || (String = SHRegGetStringEx(0, a2, (const WCHAR *)&stru_6988AEB4, 2u, pvData, 0x64u, v14, v16), String >= 0) )
    {
      String = SHRegGetStringEx(0, phkResult, L"Key", 2u, pvData + 100, 0x64u, v14, v16);
      if ( String >= 0 )
      {
        cbData = 4;
        if ( RegQueryValueExW(phkResult, L"VarType", 0, 0, Data, &cbData) )
          v10 = 31;
        else
          v10 = *(_WORD *)Data;
        pvData[200] = v10;
      }
    }
    RegCloseKey(phkResult);
  }
  return String;
}
