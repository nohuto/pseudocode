/*
 * XREFs of ?_AllocStringWithREGSAM@@YGJPAUHKEY__@@PBGKPAPAG@Z @ 0x69AC1730
 * Callers:
 *     ?_QueryStartMenuClient@@YGJPAUHKEY__@@PBGPAPAG@Z @ 0x69AC288D (-_QueryStartMenuClient@@YGJPAUHKEY__@@PBGPAPAG@Z.c)
 * Callees:
 *     ?SHRegAllocData@@YGJPAUHKEY__@@PBG1HPAPAXPAK@Z @ 0x6995E7F6 (-SHRegAllocData@@YGJPAUHKEY__@@PBG1HPAPAXPAK@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

unsigned int __userpurge _AllocStringWithREGSAM@<eax>(
        const WCHAR *a1@<edx>,
        HKEY a2@<ecx>,
        HKEY a3,
        unsigned __int16 *a4,
        unsigned int a5,
        unsigned __int16 **a6)
{
  LSTATUS v6; // eax
  int v7; // ecx
  unsigned int v8; // esi
  bool v9; // sf
  void **v11; // [esp+0h] [ebp-10h]
  unsigned int *v12; // [esp+4h] [ebp-Ch]
  HKEY phkResult; // [esp+8h] [ebp-8h] BYREF

  v6 = RegOpenKeyExW(a2, a1, 0, 0x20019u, &phkResult);
  v8 = v6;
  v9 = v6 < 0;
  if ( v6 > 0 )
  {
    v8 = (unsigned __int16)v6 | 0x80070000;
    v9 = 1;
  }
  if ( !v9 )
  {
    v8 = SHRegAllocData(0, phkResult, 0, 2u, a4, v7, v11, v12);
    RegCloseKey(phkResult);
  }
  return v8;
}
