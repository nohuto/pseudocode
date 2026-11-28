/*
 * XREFs of ?_ComputeRealizedTileRangeComplement@IndividualConflictsDialogHWNDElement@@AAEJKKPAK0@Z @ 0x69C33D86
 * Callers:
 *     ?_UpdateRealizedTileRange@IndividualConflictsDialogHWNDElement@@AAEJK@Z @ 0x69C36604 (-_UpdateRealizedTileRange@IndividualConflictsDialogHWNDElement@@AAEJK@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall IndividualConflictsDialogHWNDElement::_ComputeRealizedTileRangeComplement(
        IndividualConflictsDialogHWNDElement *this,
        unsigned int a2,
        unsigned int a3,
        unsigned int *a4,
        unsigned int *a5)
{
  int v5; // edx
  unsigned int v6; // edi
  unsigned int v7; // eax

  v5 = -2147024809;
  *a4 = 0;
  *a5 = 0;
  v6 = *((_DWORD *)this + 63);
  if ( a2 == v6 )
  {
    *a4 = v6 + a3;
    v7 = *((_DWORD *)this + 62) - a3;
LABEL_5:
    v5 = 0;
    *a5 = v7;
    return v5;
  }
  if ( a3 + a2 == v6 + *((_DWORD *)this + 62) )
  {
    *a4 = v6;
    v7 = *((_DWORD *)this + 62) - a3;
    goto LABEL_5;
  }
  return v5;
}
