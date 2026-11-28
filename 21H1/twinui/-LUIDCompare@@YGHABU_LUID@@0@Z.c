/*
 * XREFs of ?LUIDCompare@@YGHABU_LUID@@0@Z @ 0x10152D4D
 * Callers:
 *     ?AdapterInfoSort@@YGHPBU_AdapterInfo@@0J@Z @ 0x103D4040 (-AdapterInfoSort@@YGHPBU_AdapterInfo@@0J@Z.c)
 *     ?Search@?$CDSA_Base@U_AdapterInfo@@@@QBEHPBU_AdapterInfo@@HP6GH00J@ZJI@Z @ 0x103D463F (-Search@-$CDSA_Base@U_AdapterInfo@@@@QBEHPBU_AdapterInfo@@HP6GH00J@ZJI@Z.c)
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
