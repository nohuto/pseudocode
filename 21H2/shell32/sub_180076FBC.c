/*
 * XREFs of sub_180076FBC @ 0x180076FBC
 * Callers:
 *     sub_1800191C8 @ 0x1800191C8 (sub_1800191C8.c)
 *     sub_180076DF8 @ 0x180076DF8 (sub_180076DF8.c)
 *     sub_180076EC0 @ 0x180076EC0 (sub_180076EC0.c)
 *     sub_180077074 @ 0x180077074 (sub_180077074.c)
 *     sub_1800E7798 @ 0x1800E7798 (sub_1800E7798.c)
 *     sub_18057D25C @ 0x18057D25C (sub_18057D25C.c)
 * Callees:
 *     sub_180076E5C @ 0x180076E5C (sub_180076E5C.c)
 */

__int64 sub_180076FBC()
{
  unsigned int v0; // ebx

  v0 = 0;
  if ( qword_1807027F8 )
    return 1;
  qword_1807027F8 = sub_180076E5C(L"comctl32.dll");
  if ( qword_1807027F8 )
    return 1;
  qword_1807027F8 = LoadLibraryExW(L"comctl32.dll", 0LL, 0x4000u);
  if ( qword_1807027F8 )
    return 1;
  return v0;
}
