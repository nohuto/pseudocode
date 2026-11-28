/*
 * XREFs of ?_HasShellNew@@YGHPBGPAPAUHKEY__@@PAUNEWOBJECTINFO@@@Z @ 0x69C7B4A2
 * Callers:
 *     ?ConsolidateNewMenuExtensions@@YGJXZ @ 0x69C763EC (-ConsolidateNewMenuExtensions@@YGJXZ.c)
 *     ?Current@NewMenuExtIterator@@QAE_NPAUNEWOBJECTINFO@@PAPAUHKEY__@@@Z @ 0x69C76F2A (-Current@NewMenuExtIterator@@QAE_NPAUNEWOBJECTINFO@@PAPAUHKEY__@@@Z.c)
 *     ?_GetNewInfoOnInvoke@CNewMenu@@AAEPAUNEWOBJECTINFO@@PAU_CMINVOKECOMMANDINFO@@PAU2@PAUNEWFILEINFO@@@Z @ 0x69C7AFB9 (-_GetNewInfoOnInvoke@CNewMenu@@AAEPAUNEWOBJECTINFO@@PAU_CMINVOKECOMMANDINFO@@PAU2@PAUNEWFILEINFO.c)
 * Callees:
 *     ?SHRegGetStringEx@@YGJPAUHKEY__@@PBG1HPAGK@Z @ 0x69920F51 (-SHRegGetStringEx@@YGJPAUHKEY__@@PBG1HPAGK@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_CheckKeyForShellNew@@YGHPBG0PAPAUHKEY__@@PAUNEWOBJECTINFO@@@Z @ 0x69C79CB1 (-_CheckKeyForShellNew@@YGHPBG0PAPAUHKEY__@@PAUNEWOBJECTINFO@@@Z.c)
 *     ?_IsPermittedNewMenuExtension@@YGHPBG@Z @ 0x69C7BEF8 (-_IsPermittedNewMenuExtension@@YGHPBG@Z.c)
 */

int __userpurge _HasShellNew@<eax>(
        HKEY *a1@<edx>,
        DWORD a2@<ecx>,
        unsigned __int16 *a3,
        HKEY *a4,
        struct NEWOBJECTINFO *a5)
{
  int v6; // esi
  const unsigned __int16 *v8; // [esp+0h] [ebp-168h]
  unsigned __int16 *v9; // [esp+0h] [ebp-168h]
  unsigned __int16 *v10; // [esp+0h] [ebp-168h]
  HKEY *v11; // [esp+0h] [ebp-168h]
  unsigned int v12; // [esp+4h] [ebp-164h]
  unsigned int v13; // [esp+4h] [ebp-164h]
  struct NEWOBJECTINFO *v14; // [esp+4h] [ebp-164h]
  HKEY hKey; // [esp+Ch] [ebp-15Ch] BYREF
  DWORD pcchOut; // [esp+10h] [ebp-158h] BYREF
  _WORD pvData[40]; // [esp+14h] [ebp-154h] BYREF
  WCHAR pszAssoc[64]; // [esp+64h] [ebp-104h] BYREF
  WCHAR pszOut[64]; // [esp+E4h] [ebp-84h] BYREF

  v6 = 0;
  pcchOut = a2;
  if ( _IsPermittedNewMenuExtension(v8) )
  {
    hKey = 0;
    if ( !SHRegGetStringEx((const WCHAR *)pcchOut, HKEY_CLASSES_ROOT, 0, 2u, pszAssoc, 0x40u, v9, v12) )
    {
      if ( pszAssoc[0] )
      {
        StringCchPrintfW((va_list)a3, pszOut, 64, L"%s\\CLSID", pszAssoc);
        if ( SHRegGetStringEx(pszOut, HKEY_CLASSES_ROOT, 0, 2u, pvData, 0x27u, v10, v13)
          || (StringCchPrintfW((va_list)a3, pszOut, 64, L"CLSID\\%s", pvData),
              (v6 = _CheckKeyForShellNew(0, pszOut, (unsigned __int16 *)&hKey, a3, v11, v14)) == 0) )
        {
          v6 = _CheckKeyForShellNew(pszAssoc, (const WCHAR *)pcchOut, (unsigned __int16 *)&hKey, a3, v11, v14);
          if ( !v6 )
            goto LABEL_14;
        }
        pcchOut = 64;
        if ( AssocQueryStringW(0x800u, ASSOCSTR_FRIENDLYDOCNAME, pszAssoc, 0, pszOut, &pcchOut) < 0 )
        {
          v6 = 0;
        }
        else if ( a3 )
        {
          StringCchCopyW(64, (char *)a3 + 12, pszOut, (unsigned int)v11, (const unsigned __int16 *)v14);
        }
        if ( v6 && a1 )
        {
          *a1 = hKey;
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
  return v6;
}
