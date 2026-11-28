/*
 * XREFs of sub_180152AC8 @ 0x180152AC8
 * Callers:
 *     sub_1800D0460 @ 0x1800D0460 (sub_1800D0460.c)
 * Callees:
 *     sub_18008567C @ 0x18008567C (sub_18008567C.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     sub_1801352F4 @ 0x1801352F4 (sub_1801352F4.c)
 *     sub_1801529B8 @ 0x1801529B8 (sub_1801529B8.c)
 *     sub_180152A3C @ 0x180152A3C (sub_180152A3C.c)
 */

__int64 sub_180152AC8()
{
  __int64 v0; // rcx
  int v1; // eax
  int v2; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  if ( !sub_1801352F4(dword_180703B78) || !sub_180152A3C() || sub_1801529B8(v0, 1) )
    return 0LL;
  v1 = sub_18008567C(
         HKEY_CURRENT_USER,
         L"Software\\Classes\\CLSID\\{2CC5CA98-6485-489A-920E-B3E88A6CCCE3}",
         L"InitiallyPlaced",
         0);
  v2 = v1;
  if ( v1 >= 0 )
    v2 = 0;
  else
    sub_1800D1940((int)retaddr, 359, (int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp", v1);
  if ( v2 >= 0 )
    return 0LL;
  sub_1800D1940((int)retaddr, 396, (int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp", v2);
  return (unsigned int)v2;
}
