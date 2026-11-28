/*
 * XREFs of SHELL32_2001 @ 0x1802ED500
 * Callers:
 *     sub_1802ECC5C @ 0x1802ECC5C (sub_1802ECC5C.c)
 * Callees:
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     sub_18057A214 @ 0x18057A214 (sub_18057A214.c)
 */

__int64 SHELL32_2001()
{
  int v0; // ebx
  int v1; // edx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  char v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0;
  v0 = sub_18057A214(L"applicationDefaults", &v4);
  if ( v0 < 0 )
  {
    v1 = 23;
LABEL_3:
    sub_1800D1940((int)retaddr, v1, (int)"shell\\shell32\\applicationdefaultcategories.cpp", v0);
    return (unsigned int)v0;
  }
  if ( !v4 )
  {
    v0 = -2147024891;
    v1 = 24;
    goto LABEL_3;
  }
  return 0LL;
}
