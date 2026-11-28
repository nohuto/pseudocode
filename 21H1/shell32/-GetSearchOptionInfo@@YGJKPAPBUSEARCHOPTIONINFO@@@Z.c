/*
 * XREFs of ?GetSearchOptionInfo@@YGJKPAPBUSEARCHOPTIONINFO@@@Z @ 0x69CEBD58
 * Callers:
 *     ?_RestoreDefaults@CSearchPropSheet@@AAEXXZ @ 0x69C95B51 (-_RestoreDefaults@CSearchPropSheet@@AAEXXZ.c)
 *     ?_SaveAdvSearchDlg@CSearchPropSheet@@AAEXXZ @ 0x69C95B96 (-_SaveAdvSearchDlg@CSearchPropSheet@@AAEXXZ.c)
 * Callees:
 *     <none>
 */

int __fastcall GetSearchOptionInfo(int a1, _DWORD *a2)
{
  int result; // eax
  unsigned int v3; // esi

  *a2 = 0;
  result = -2147024809;
  v3 = 0;
  do
  {
    if ( v3 >= 30 )
      break;
    if ( dword_6982CD88[v3] == a1 )
    {
      *a2 = &dword_6982CD88[5 * a1];
      result = 0;
    }
    v3 += 5;
  }
  while ( result < 0 );
  return result;
}
