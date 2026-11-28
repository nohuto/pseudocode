/*
 * XREFs of sub_1802ECC5C @ 0x1802ECC5C
 * Callers:
 *     sub_1802ECAC0 @ 0x1802ECAC0 (sub_1802ECAC0.c)
 *     sub_1802ECEB0 @ 0x1802ECEB0 (sub_1802ECEB0.c)
 *     sub_1802ED440 @ 0x1802ED440 (sub_1802ED440.c)
 * Callees:
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     SHELL32_2001 @ 0x1802ED500 (SHELL32_2001.c)
 */

__int64 sub_1802ECC5C()
{
  int v0; // eax
  unsigned int v1; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v0 = SHELL32_2001();
  v1 = v0;
  if ( v0 >= 0 )
    return 0LL;
  sub_1800D1940((int)retaddr, 84, (int)"shell\\shell32\\applicationdefaultcategories.cpp", v0);
  return v1;
}
