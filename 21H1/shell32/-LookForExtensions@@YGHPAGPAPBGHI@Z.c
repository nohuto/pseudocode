/*
 * XREFs of ?LookForExtensions@@YGHPAGPAPBGHI@Z @ 0x6995FFE3
 * Callers:
 *     _PathResolve@12 @ 0x6995FEE0 (_PathResolve@12.c)
 * Callees:
 *     <none>
 */

int __userpurge LookForExtensions@<eax>(
        int a1@<edx>,
        const WCHAR *a2@<ecx>,
        unsigned __int16 *a3,
        const unsigned __int16 **a4,
        int a5,
        unsigned int a6)
{
  if ( *PathFindExtensionW(a2) )
    return 0;
  if ( a3 )
    return PathFindOnPathExW(a2, a1, a4);
  return PathFileExistsDefExtW(a2, a4);
}
