/*
 * XREFs of ?_CheckKeyForShellNew@@YGHPBG0PAPAUHKEY__@@PAUNEWOBJECTINFO@@@Z @ 0x69C79CB1
 * Callers:
 *     ?_HasShellNew@@YGHPBGPAPAUHKEY__@@PAUNEWOBJECTINFO@@@Z @ 0x69C7B4A2 (-_HasShellNew@@YGHPBGPAPAUHKEY__@@PAUNEWOBJECTINFO@@@Z.c)
 * Callees:
 *     ?SHRegValueExists@@YGHPAUHKEY__@@PBGPAK@Z @ 0x6992B9A5 (-SHRegValueExists@@YGHPAUHKEY__@@PBGPAK@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge _CheckKeyForShellNew@<eax>(
        WCHAR *a1@<edx>,
        const WCHAR *a2@<ecx>,
        unsigned __int16 *a3,
        const unsigned __int16 *a4,
        HKEY *a5,
        struct NEWOBJECTINFO *a6)
{
  int v6; // esi
  HKEY v8; // eax
  const unsigned __int16 *v9; // eax
  const unsigned __int16 *v11; // [esp+0h] [ebp-2Ch]
  const unsigned __int16 *v12; // [esp+0h] [ebp-2Ch]
  const unsigned __int16 *v13; // [esp+0h] [ebp-2Ch]
  const unsigned __int16 *v14; // [esp+0h] [ebp-2Ch]
  const unsigned __int16 *v15; // [esp+0h] [ebp-2Ch]
  unsigned int *v16; // [esp+4h] [ebp-28h]
  unsigned int *v17; // [esp+4h] [ebp-28h]
  unsigned int *v18; // [esp+4h] [ebp-28h]
  unsigned int *v19; // [esp+4h] [ebp-28h]
  unsigned int *v20; // [esp+4h] [ebp-28h]
  int v22; // [esp+14h] [ebp-18h]
  HKEY hKey; // [esp+18h] [ebp-14h] BYREF
  HKEY phkResult; // [esp+1Ch] [ebp-10h] BYREF
  HKEY v25; // [esp+20h] [ebp-Ch] BYREF
  HKEY__ Type; // [esp+24h] [ebp-8h] BYREF

  v6 = 0;
  v22 = 0;
  if ( !RegOpenKeyExW(HKEY_CLASSES_ROOT, a2, 0, 0x20019u, &phkResult) )
  {
    if ( !a1 || RegOpenKeyExW(phkResult, a1, 0, 0x20019u, &hKey) )
    {
      v8 = phkResult;
    }
    else
    {
      RegCloseKey(phkResult);
      v8 = hKey;
      phkResult = hKey;
      v22 = 1;
    }
    if ( !RegOpenKeyExW(v8, L"ShellNew", 0, 0x20019u, &v25) )
    {
      if ( SHRegValueExists(L"FileName", v25, (DWORD *)&Type, v11, v16) && (Type.unused == 1 || Type.unused == 2)
        || SHRegValueExists((const WCHAR *)&stru_69888E7C, v25, (DWORD *)&Type, v12, v17)
        && (Type.unused == 1 || Type.unused == 2)
        || SHRegValueExists(L"Data", v25, 0, v13, v18)
        || SHRegValueExists(L"NullFile", v25, 0, v14, v19)
        || SHRegValueExists(L"Directory", v25, 0, v15, v20) )
      {
        v6 = 1;
        *(_DWORD *)a3 = v25;
      }
      else
      {
        RegCloseKey(v25);
      }
    }
    RegCloseKey(phkResult);
    if ( v6 && a4 )
    {
      v9 = L"%s\\%s\\ShellNew";
      if ( !v22 )
        v9 = L"%s\\ShellNew";
      StringCchPrintfW((va_list)a1, (unsigned __int16 *)a4 + 330, 260, v9, a2, a1);
    }
  }
  return v6;
}
