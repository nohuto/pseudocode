/*
 * XREFs of sub_1802720B4 @ 0x1802720B4
 * Callers:
 *     sub_180272314 @ 0x180272314 (sub_180272314.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1802720B4(const WCHAR *a1)
{
  unsigned __int64 v1; // rax
  unsigned int v2; // ebx

  v1 = -1LL;
  do
    ++v1;
  while ( a1[v1] );
  if ( v1 <= 3 )
    return 0;
  v2 = 1;
  if ( CompareStringOrdinal(a1, 3, L"%1,", 3, 1) == 2 )
    return 0;
  return v2;
}
