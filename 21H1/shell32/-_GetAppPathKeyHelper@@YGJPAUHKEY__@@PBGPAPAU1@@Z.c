/*
 * XREFs of ?_GetAppPathKeyHelper@@YGJPAUHKEY__@@PBGPAPAU1@@Z @ 0x69AC205F
 * Callers:
 *     ?_GetAppPathKey@@YGJPBGW4ASSOCIATIONLEVEL@@PAPAUHKEY__@@@Z @ 0x69AC2026 (-_GetAppPathKey@@YGJPBGW4ASSOCIATIONLEVEL@@PAPAUHKEY__@@@Z.c)
 * Callees:
 *     ?SHRegAllocData@@YGJPAUHKEY__@@PBG1HPAPAXPAK@Z @ 0x6995E7F6 (-SHRegAllocData@@YGJPAUHKEY__@@PBG1HPAPAXPAK@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge _GetAppPathKeyHelper@<eax>(
        const WCHAR *a1@<edx>,
        HKEY a2@<ecx>,
        PHKEY a3,
        const unsigned __int16 *a4,
        HKEY *a5)
{
  LSTATUS v6; // eax
  int v7; // ecx
  signed int v8; // esi
  bool v9; // sf
  LSTATUS v10; // eax
  void **v12; // [esp+0h] [ebp-1Ch]
  unsigned int *v13; // [esp+4h] [ebp-18h]
  LPCWSTR lpSubKey; // [esp+10h] [ebp-Ch] BYREF
  HKEY phkResult; // [esp+14h] [ebp-8h] BYREF

  *a3 = 0;
  v6 = RegOpenKeyExW(a2, L"SOFTWARE\\RegisteredApplications", 0, 0x20019u, &phkResult);
  v8 = v6;
  v9 = v6 < 0;
  if ( v6 > 0 )
  {
    v8 = (unsigned __int16)v6 | 0x80070000;
    v9 = 1;
  }
  if ( !v9 )
  {
    v8 = SHRegAllocData(0, phkResult, a1, 2u, (unsigned __int16 *)&lpSubKey, v7, v12, v13);
    if ( v8 >= 0 )
    {
      v10 = RegOpenKeyExW(a2, lpSubKey, 0, 0x20019u, a3);
      v8 = v10;
      if ( v10 > 0 )
        v8 = (unsigned __int16)v10 | 0x80070000;
      CoTaskMemFree((LPVOID)lpSubKey);
    }
    RegCloseKey(phkResult);
  }
  return v8;
}
