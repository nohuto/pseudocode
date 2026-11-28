/*
 * XREFs of sub_180152BC0 @ 0x180152BC0
 * Callers:
 *     sub_1800D0460 @ 0x1800D0460 (sub_1800D0460.c)
 *     sub_180153174 @ 0x180153174 (sub_180153174.c)
 * Callees:
 *     sub_18008567C @ 0x18008567C (sub_18008567C.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     sub_180132260 @ 0x180132260 (sub_180132260.c)
 *     sub_1801463C8 @ 0x1801463C8 (sub_1801463C8.c)
 */

__int64 __fastcall sub_180152BC0(__int64 a1, int a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  if ( !sub_180132260(dword_180703B88) && !sub_1801463C8(dword_180703D68) )
    return 0LL;
  v3 = sub_18008567C(
         HKEY_CURRENT_USER,
         L"Software\\Classes\\CLSID\\{2CC5CA98-6485-489A-920E-B3E88A6CCCE3}",
         L"PlacedLocation",
         a2);
  v4 = v3;
  if ( v3 >= 0 )
    return 0LL;
  sub_1800D1940((int)retaddr, 381, (int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp", v3);
  return v4;
}
