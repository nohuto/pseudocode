/*
 * XREFs of ?LUIDCompare@@YGHABU_LUID@@0@Z @ 0x699A539B
 * Callers:
 *     ?AdapterInfoCompareLUID@@YGHPBU_AdapterInfo@@0J@Z @ 0x69CFC6A5 (-AdapterInfoCompareLUID@@YGHPBU_AdapterInfo@@0J@Z.c)
 *     ?AdapterInfoSort@@YGHPBU_AdapterInfo@@0J@Z @ 0x69CFC6C0 (-AdapterInfoSort@@YGHPBU_AdapterInfo@@0J@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall LUIDCompare(_DWORD *a1, _DWORD *a2)
{
  int v2; // esi

  v2 = a2[1];
  if ( a1[1] != v2 )
    return 2 * (a1[1] >= v2) - 1;
  if ( *a1 == *a2 )
    return 0;
  return *a1 < *a2 ? -1 : 1;
}
