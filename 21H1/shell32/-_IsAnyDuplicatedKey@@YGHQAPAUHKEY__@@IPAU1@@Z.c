/*
 * XREFs of ?_IsAnyDuplicatedKey@@YGHQAPAUHKEY__@@IPAU1@@Z @ 0x69ADF2EF
 * Callers:
 *     _SHOpenPropSheetW@28 @ 0x69ADF490 (_SHOpenPropSheetW@28.c)
 * Callees:
 *     <none>
 */

int __userpurge _IsAnyDuplicatedKey@<eax>(
        unsigned int a1@<edx>,
        int a2@<ecx>,
        HKEY *const a3,
        unsigned int a4,
        HKEY a5)
{
  int v5; // eax

  v5 = 0;
  if ( !a1 )
    return 0;
  while ( *(HKEY *const *)(a2 + 4 * v5) != a3 )
  {
    if ( ++v5 >= a1 )
      return 0;
  }
  return 1;
}
