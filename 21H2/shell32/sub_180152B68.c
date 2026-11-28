/*
 * XREFs of sub_180152B68 @ 0x180152B68
 * Callers:
 *     sub_1801348CC @ 0x1801348CC (sub_1801348CC.c)
 *     sub_180153174 @ 0x180153174 (sub_180153174.c)
 * Callees:
 *     sub_18008567C @ 0x18008567C (sub_18008567C.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 */

__int64 sub_180152B68()
{
  int v0; // eax
  unsigned int v1; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v0 = sub_18008567C(
         HKEY_CURRENT_USER,
         L"Software\\Classes\\CLSID\\{2CC5CA98-6485-489A-920E-B3E88A6CCCE3}",
         L"InitiallyPlaced",
         1);
  v1 = v0;
  if ( v0 >= 0 )
    return 0LL;
  sub_1800D1940((int)retaddr, 351, (int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp", v0);
  return v1;
}
