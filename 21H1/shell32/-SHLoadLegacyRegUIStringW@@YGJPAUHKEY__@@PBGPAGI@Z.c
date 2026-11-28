/*
 * XREFs of ?SHLoadLegacyRegUIStringW@@YGJPAUHKEY__@@PBGPAGI@Z @ 0x69AD6E75
 * Callers:
 *     ?_AddStatic@CFindExtensionsMenu@@AAEIPAUHMENU__@@IIPAUHKEY__@@@Z @ 0x69A0DD6D (-_AddStatic@CFindExtensionsMenu@@AAEIPAUHMENU__@@IIPAUHKEY__@@@Z.c)
 *     ?_IconGetRegValueString@@YGHHPBU_GUID@@PBG1PAGI@Z @ 0x69C8FEED (-_IconGetRegValueString@@YGHHPBU_GUID@@PBG1PAGI@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge SHLoadLegacyRegUIStringW@<eax>(
        int a1@<ecx>,
        HKEY a2,
        const unsigned __int16 *a3,
        unsigned __int16 *a4,
        unsigned int a5)
{
  int v6; // edi

  *(_WORD *)a2 = 0;
  v6 = SHLoadRegUIStringW(a1, L"LocalizedString", a2, 260);
  if ( v6 < 0 || !*(_WORD *)a2 )
    return SHLoadRegUIStringW(a1, &pszSubIdList, a2, 260);
  return v6;
}
