/*
 * XREFs of ?s_IntersectRanges@IndividualConflictsDialogHWNDElement@@CGJKKKKPAK0@Z @ 0x69C36B0E
 * Callers:
 *     ?_UpdateRealizedTileRange@IndividualConflictsDialogHWNDElement@@AAEJK@Z @ 0x69C36604 (-_UpdateRealizedTileRange@IndividualConflictsDialogHWNDElement@@AAEJK@Z.c)
 * Callees:
 *     <none>
 */

int __userpurge IndividualConflictsDialogHWNDElement::s_IntersectRanges@<eax>(
        int a1@<edx>,
        unsigned int a2@<ecx>,
        unsigned int a3,
        unsigned int a4,
        unsigned int *a5,
        _DWORD *a6,
        unsigned int *a7,
        unsigned int *a8)
{
  int v8; // edi
  unsigned int v9; // eax
  unsigned int v10; // edx

  *a5 = 0;
  v8 = 1;
  *a6 = 0;
  if ( a1 )
  {
    if ( a4 )
    {
      v9 = a2 + a1 - 1;
      v10 = a3 + a4 - 1;
      if ( v9 >= a3 && v10 >= a2 )
      {
        v8 = 0;
        if ( a2 <= a3 )
          a2 = a3;
        *a5 = a2;
        if ( v9 >= v10 )
          v9 = a3 + a4 - 1;
        *a6 = v9 - a2 + 1;
      }
    }
  }
  return v8;
}
