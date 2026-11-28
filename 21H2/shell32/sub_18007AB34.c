/*
 * XREFs of sub_18007AB34 @ 0x18007AB34
 * Callers:
 *     sub_180078D50 @ 0x180078D50 (sub_180078D50.c)
 *     sub_1800CD8C0 @ 0x1800CD8C0 (sub_1800CD8C0.c)
 * Callees:
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     sub_18013389C @ 0x18013389C (sub_18013389C.c)
 */

__int64 __fastcall sub_18007AB34(__int64 a1, char a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  char *v5; // [rsp+20h] [rbp-18h] BYREF
  void *retaddr; // [rsp+38h] [rbp+0h]
  char v7; // [rsp+48h] [rbp+10h] BYREF

  v7 = a2;
  v5 = &v7;
  v2 = sub_18013389C(a1, &v5);
  v3 = v2;
  if ( v2 < 0 )
    sub_1800D1940(retaddr, 3999LL, "shell\\shell32\\listviewhost.cpp", (unsigned int)v2);
  return v3;
}
