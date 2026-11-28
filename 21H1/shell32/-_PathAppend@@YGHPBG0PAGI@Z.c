/*
 * XREFs of ?_PathAppend@@YGHPBG0PAGI@Z @ 0x698FAA13
 * Callers:
 *     ?QSOpen2@@YGJPAUIQuerySource@@PBG1PAPAU1@@Z @ 0x698D282B (-QSOpen2@@YGJPAUIQuerySource@@PBG1PAPAU1@@Z.c)
 *     ?_QuerySourceCreateFromKey2@@YGJPAUHKEY__@@PBG1PAPAUIQuerySource@@@Z @ 0x698FA6C5 (-_QuerySourceCreateFromKey2@@YGJPAUHKEY__@@PBG1PAPAUIQuerySource@@@Z.c)
 *     ?MakeApplicationsKeyString@@YGXPBGPAGK@Z @ 0x69A72052 (-MakeApplicationsKeyString@@YGXPBGPAGK@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 */

BOOL __userpurge _PathAppend@<eax>(
        int a1@<edx>,
        int a2@<ecx>,
        unsigned __int16 *a3,
        const unsigned __int16 *a4,
        unsigned __int16 *a5,
        unsigned int a6)
{
  return StringCchPrintfW(a3, 0x104u, L"%s\\%s", a2, a1) >= 0;
}
