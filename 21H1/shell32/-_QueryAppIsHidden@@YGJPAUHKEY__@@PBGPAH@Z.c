/*
 * XREFs of ?_QueryAppIsHidden@@YGJPAUHKEY__@@PBGPAH@Z @ 0x698FE5A2
 * Callers:
 *     ?EnumerateRegisteredProtocolProgIds@@YGJPAUHKEY__@@PBGAAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z @ 0x69937E70 (-EnumerateRegisteredProtocolProgIds@@YGJPAUHKEY__@@PBGAAVCSimpleCaseInsensitiveOrdinalStringArra.c)
 * Callees:
 *     _SHRegOpenKeyMergeWow64@16 @ 0x698FE607 (_SHRegOpenKeyMergeWow64@16.c)
 *     ?SHRegGetBOOLWithREGSAM@@YGJPAUHKEY__@@PBG1KPAH@Z @ 0x699599EB (-SHRegGetBOOLWithREGSAM@@YGJPAUHKEY__@@PBG1KPAH@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge _QueryAppIsHidden@<eax>(
        const WCHAR *a1@<edx>,
        HKEY a2@<ecx>,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        int *a5)
{
  int BOOLWithREGSAM; // esi
  unsigned int v7; // [esp+0h] [ebp-10h]
  int *v8; // [esp+4h] [ebp-Ch]
  HKEY hKey; // [esp+8h] [ebp-8h] BYREF

  *(_DWORD *)a3 = 0;
  BOOLWithREGSAM = SHRegOpenKeyMergeWow64(a2, a1, (int)a2, &hKey);
  if ( BOOLWithREGSAM >= 0 )
  {
    BOOLWithREGSAM = SHRegGetBOOLWithREGSAM((HKEY)L"Hidden", 0, a3, v7, v8);
    if ( BOOLWithREGSAM == -2147024894 )
    {
      *(_DWORD *)a3 = 0;
      BOOLWithREGSAM = 0;
    }
    RegCloseKey(hKey);
  }
  return BOOLWithREGSAM;
}
