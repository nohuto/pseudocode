/*
 * XREFs of sub_1802ECEB0 @ 0x1802ECEB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     sub_1802ECC5C @ 0x1802ECC5C (sub_1802ECC5C.c)
 *     sub_1802ECDA4 @ 0x1802ECDA4 (sub_1802ECDA4.c)
 */

__int64 __fastcall sub_1802ECEB0(__int64 a1, int a2, bool *a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  *a3 = 0;
  v5 = sub_1802ECC5C();
  v6 = v5;
  if ( v5 >= 0 )
  {
    *a3 = sub_1802ECDA4(a2);
    return 0LL;
  }
  else
  {
    sub_1800D1940((int)retaddr, 69, (int)"shell\\shell32\\applicationdefaultcategories.cpp", v5);
    return v6;
  }
}
