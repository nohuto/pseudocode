/*
 * XREFs of ?_HasShellNew@@YAHPEBGPEAPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z @ 0x1804EB248
 * Callers:
 *     ?ConsolidateNewMenuExtensions@@YAJXZ @ 0x1804E4864 (-ConsolidateNewMenuExtensions@@YAJXZ.c)
 *     ?Current@NewMenuExtIterator@@QEAA_NPEAUNEWOBJECTINFO@@PEAPEAUHKEY__@@@Z @ 0x1804E55E0 (-Current@NewMenuExtIterator@@QEAA_NPEAUNEWOBJECTINFO@@PEAPEAUHKEY__@@@Z.c)
 *     ?_GetNewInfoOnInvoke@CNewMenu@@AEAAPEAUNEWOBJECTINFO@@PEAU_CMINVOKECOMMANDINFO@@PEAU2@PEAUNEWFILEINFO@@@Z @ 0x1804EABF8 (-_GetNewInfoOnInvoke@CNewMenu@@AEAAPEAUNEWOBJECTINFO@@PEAU_CMINVOKECOMMANDINFO@@PEAU2@PEAUNEWFIL.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180082360 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180083430 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x1800BE45C (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?_CheckKeyForShellNew@@YAHPEBG0PEAPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z @ 0x1804E930C (-_CheckKeyForShellNew@@YAHPEBG0PEAPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z.c)
 *     ?_IsPermittedNewMenuExtension@@YAHPEBG@Z @ 0x1804EBE34 (-_IsPermittedNewMenuExtension@@YAHPEBG@Z.c)
 */

__int64 __fastcall _HasShellNew(LPCWSTR lpSubKey, HKEY *a2, struct NEWOBJECTINFO *a3)
{
  unsigned int v4; // ebx
  HKEY hKey; // [rsp+30h] [rbp-D0h] BYREF
  DWORD pcchOut; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR SubKey[64]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR pszAssoc[64]; // [rsp+C0h] [rbp-40h] BYREF
  unsigned __int16 v12[40]; // [rsp+140h] [rbp+40h] BYREF

  v4 = 0;
  if ( (unsigned int)_IsPermittedNewMenuExtension(lpSubKey) )
  {
    hKey = 0LL;
    if ( !SHRegGetStringEx(HKEY_CLASSES_ROOT, lpSubKey, 0LL, 2u, pszAssoc, 0x40u) )
    {
      if ( pszAssoc[0] )
      {
        StringCchPrintfW(SubKey, 64LL, L"%s\\CLSID", pszAssoc);
        if ( SHRegGetStringEx(HKEY_CLASSES_ROOT, SubKey, 0LL, 2u, v12, 0x27u)
          || (StringCchPrintfW(SubKey, 64LL, L"CLSID\\%s", v12), (v4 = _CheckKeyForShellNew(SubKey, 0LL, &hKey, a3)) == 0) )
        {
          v4 = _CheckKeyForShellNew(lpSubKey, pszAssoc, &hKey, a3);
          if ( !v4 )
            goto LABEL_14;
        }
        pcchOut = 64;
        if ( AssocQueryStringW(0x800u, ASSOCSTR_FRIENDLYDOCNAME, pszAssoc, 0LL, SubKey, &pcchOut) < 0 )
        {
          v4 = 0;
        }
        else if ( a3 )
        {
          StringCchCopyW((char *)a3 + 20, 64LL, (char *)SubKey);
        }
        if ( v4 && a2 )
        {
          *a2 = hKey;
        }
        else
        {
LABEL_14:
          if ( hKey )
            RegCloseKey(hKey);
        }
      }
    }
  }
  return v4;
}
