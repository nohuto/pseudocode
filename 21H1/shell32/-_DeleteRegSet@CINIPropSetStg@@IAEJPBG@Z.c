/*
 * XREFs of ?_DeleteRegSet@CINIPropSetStg@@IAEJPBG@Z @ 0x69BABA06
 * Callers:
 *     ?Delete@CINIPropSetStg@@UAGJABU_GUID@@@Z @ 0x69BAACA0 (-Delete@CINIPropSetStg@@UAGJABU_GUID@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?ReadIniPropSettingsFromReg@@YGJPAUHKEY__@@PBGPAUINIPROPSETTINGS@@@Z @ 0x69BAB59D (-ReadIniPropSettingsFromReg@@YGJPAUHKEY__@@PBGPAUINIPROPSETTINGS@@@Z.c)
 */

int __userpurge CINIPropSetStg::_DeleteRegSet@<eax>(
        CINIPropSetStg *this@<ecx>,
        const unsigned __int16 *a2@<edi>,
        const unsigned __int16 *lpSubKey)
{
  int v4; // esi
  DWORD v5; // edi
  int (__thiscall *v6)(_DWORD, _DWORD, HKEY__ *, _BYTE *, int, _DWORD); // ecx
  DWORD i; // [esp-20h] [ebp-1E8h]
  const unsigned __int16 *v9; // [esp-4h] [ebp-1CCh]
  struct INIPROPSETTINGS *v10; // [esp+0h] [ebp-1C8h]
  HKEY phkResult; // [esp+8h] [ebp-1C0h] BYREF
  HKEY__ pvData; // [esp+Ch] [ebp-1BCh] BYREF
  _BYTE v13[204]; // [esp+D4h] [ebp-F4h] BYREF
  DWORD cchName; // [esp+1A0h] [ebp-28h] BYREF
  WCHAR Name[16]; // [esp+1A4h] [ebp-24h] BYREF

  v4 = 0;
  if ( *((_DWORD *)this + 6) && !RegOpenKeyExW(*((HKEY *)this + 6), lpSubKey, 0, 0x20019u, &phkResult) )
  {
    v9 = a2;
    v5 = 0;
    for ( i = 0; ; i = v5 )
    {
      cchName = 15;
      if ( RegEnumKeyExW(phkResult, i, Name, &cchName, 0, 0, 0, 0) )
        break;
      v4 = ReadIniPropSettingsFromReg(Name, phkResult, &pvData, v9, v10);
      if ( v4 >= 0 )
      {
        v6 = *(int (__thiscall **)(_DWORD, _DWORD, HKEY__ *, _BYTE *, int, _DWORD))(**((_DWORD **)this + 8) + 40);
        v4 = v6(v6, *((_DWORD *)this + 8), &pvData, v13, 1, 0);
      }
      ++v5;
    }
    RegCloseKey(phkResult);
  }
  return v4;
}
