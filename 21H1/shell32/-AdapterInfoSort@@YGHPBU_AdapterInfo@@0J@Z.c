/*
 * XREFs of ?AdapterInfoSort@@YGHPBU_AdapterInfo@@0J@Z @ 0x69CFC6C0
 * Callers:
 *     <none>
 * Callees:
 *     ?LUIDCompare@@YGHABU_LUID@@0@Z @ 0x699A539B (-LUIDCompare@@YGHABU_LUID@@0@Z.c)
 */

int __stdcall AdapterInfoSort(_BYTE *p1, _BYTE *p2, LPARAM lParam)
{
  char v3; // cl

  v3 = p1[20];
  if ( v3 == p2[20] )
    return LUIDCompare(p1, p2);
  else
    return 2 * (v3 == 0) - 1;
}
