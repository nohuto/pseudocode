/*
 * XREFs of ?_TryGetSummaryStatePrefixStringId@COperationStatusTile@@AAE_NPAI@Z @ 0x69B2B30A
 * Callers:
 *     ?_UpdateSummary@COperationStatusTile@@AAEJPBG@Z @ 0x69B2BFED (-_UpdateSummary@COperationStatusTile@@AAEJPBG@Z.c)
 * Callees:
 *     <none>
 */

char __thiscall COperationStatusTile::_TryGetSummaryStatePrefixStringId(COperationStatusTile *this, unsigned int *a2)
{
  char v2; // dl
  unsigned int v3; // eax

  v2 = 0;
  *a2 = 0;
  switch ( *((_DWORD *)this + 32) )
  {
    case 2:
      v3 = 33247;
      goto LABEL_11;
    case 4:
      v3 = 33245;
      goto LABEL_11;
    case 5:
      v3 = 33244;
      goto LABEL_11;
    case 6:
      v3 = 33243;
      goto LABEL_11;
    case 8:
      v3 = 33246;
LABEL_11:
      *a2 = v3;
      return 1;
  }
  return v2;
}
