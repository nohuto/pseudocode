/*
 * XREFs of sub_1800799D8 @ 0x1800799D8
 * Callers:
 *     sub_180078D50 @ 0x180078D50 (sub_180078D50.c)
 *     sub_1800796FC @ 0x1800796FC (sub_1800796FC.c)
 *     sub_1800C04B0 @ 0x1800C04B0 (sub_1800C04B0.c)
 * Callees:
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     sub_180133A98 @ 0x180133A98 (sub_180133A98.c)
 */

__int64 __fastcall sub_1800799D8(__int64 a1)
{
  int v1; // eax
  unsigned int v2; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v5 = a1;
  v1 = sub_180133A98(a1, &v5);
  v2 = v1;
  if ( v1 < 0 )
    sub_1800D1940(retaddr, 4032LL, "shell\\shell32\\listviewhost.cpp", (unsigned int)v1);
  return v2;
}
