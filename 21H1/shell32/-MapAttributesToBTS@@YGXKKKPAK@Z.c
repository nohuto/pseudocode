/*
 * XREFs of ?MapAttributesToBTS@@YGXKKKPAK@Z @ 0x69B74C23
 * Callers:
 *     ?_SetInitialFileAttribs@CFilePropSheetPage@@IAEXKK@Z @ 0x69B80BF8 (-_SetInitialFileAttribs@CFilePropSheetPage@@IAEXKK@Z.c)
 * Callees:
 *     <none>
 */

void __userpurge MapAttributesToBTS(
        int a1@<edx>,
        int a2@<ecx>,
        unsigned int a3,
        _DWORD *a4,
        unsigned int a5,
        unsigned int *a6)
{
  if ( (a2 & a3) != 0 )
    *a4 = 2;
  else
    *a4 = (a3 & a1) != 0;
}
