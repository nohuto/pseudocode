/*
 * XREFs of ?_MapLegacyName@COpenControlPanel@@AAE_NPBGPAGIPA_N@Z @ 0x69AF1907
 * Callers:
 *     ?_GetPathWithLegacyCheck@COpenControlPanel@@AAEJPBGPAGI_NPA_N3@Z @ 0x698A5412 (-_GetPathWithLegacyCheck@COpenControlPanel@@AAEJPBGPAGI_NPA_N3@Z.c)
 *     ?_GetAppletPathAndPrimaryCategory@COpenControlPanel@@AAEJPBG_NPAUIShellFolder2@@PAUIEnumIDList@@PAGI4IPAW4tagCPCAT@@PA_N@Z @ 0x69AF162A (-_GetAppletPathAndPrimaryCategory@COpenControlPanel@@AAEJPBG_NPAUIShellFolder2@@PAUIEnumIDList@@.c)
 * Callees:
 *     ?SHRegGetStringEx@@YGJPAUHKEY__@@PBG1HPAGK@Z @ 0x69920F51 (-SHRegGetStringEx@@YGJPAUHKEY__@@PBG1HPAGK@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

char __thiscall COpenControlPanel::_MapLegacyName(
        COpenControlPanel *this,
        unsigned __int16 *lpString1,
        unsigned __int16 *a3,
        unsigned int a4,
        bool *a5)
{
  const WCHAR *v5; // ecx
  char v6; // bl
  unsigned int v7; // esi
  unsigned __int16 *v9; // [esp+0h] [ebp-218h]
  unsigned __int16 *v10; // [esp+0h] [ebp-218h]
  const unsigned __int16 *v11; // [esp+4h] [ebp-214h]
  unsigned int v12; // [esp+4h] [ebp-214h]
  HKEY phkResult; // [esp+10h] [ebp-208h] BYREF
  WCHAR SubKey[256]; // [esp+14h] [ebp-204h] BYREF

  v5 = lpString1;
  v6 = 0;
  phkResult = (HKEY)lpString1;
  v7 = 0;
  *a5 = 0;
  *a3 = 0;
  do
  {
    if ( v6 )
      return v6;
    if ( CompareStringOrdinal(v5, -1, off_698277C0[v7], -1, 1) == 2 )
    {
      StringCchCopyW(260, (char *)a3, (&off_698277C4)[v7], (unsigned int)v9, v11);
      v6 = 1;
      *a5 = byte_698277C8[v7 * 4];
    }
    v5 = (const WCHAR *)phkResult;
    v7 += 3;
  }
  while ( v7 < 93 );
  if ( !v6
    && StringCchPrintfW(
         (va_list)a5,
         SubKey,
         256,
         L"%s\\%s",
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Control Panel\\Legacy CPL Map",
         phkResult) >= 0
    && !RegOpenKeyExW(HKEY_LOCAL_MACHINE, SubKey, 0, 1u, &phkResult) )
  {
    if ( SHRegGetStringEx(0, phkResult, (const WCHAR *)&stru_6987E51C, 2u, a3, 0x104u, v9, (unsigned int)v11) < 0 )
    {
      if ( SHRegGetStringEx(0, phkResult, L"ShellExecute", 0x10000006u, a3, 0x104u, v10, v12) < 0 )
      {
LABEL_14:
        RegCloseKey(phkResult);
        return v6;
      }
      *a5 = 1;
    }
    else
    {
      *a5 = 0;
    }
    v6 = 1;
    goto LABEL_14;
  }
  return v6;
}
