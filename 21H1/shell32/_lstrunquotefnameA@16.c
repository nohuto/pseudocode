/*
 * XREFs of _lstrunquotefnameA@16 @ 0x69A1AABE
 * Callers:
 *     _SetPrgData@20 @ 0x69A13F50 (_SetPrgData@20.c)
 * Callees:
 *     _lstrcpyncharA@16 @ 0x69A1AA02 (_lstrcpyncharA@16.c)
 */

int __fastcall lstrunquotefnameA(size_t *a1, char *a2, int a3, int a4)
{
  bool v4; // zf

  v4 = *a2 == 34;
  if ( *a2 == 34 )
  {
    ++a2;
    v4 = 1;
  }
  return lstrcpyncharA(a1, a2, a3, 2 * v4 + 32);
}
