/*
 * XREFs of sub_180030E40 @ 0x180030E40
 * Callers:
 *     sub_180030DF8 @ 0x180030DF8 (sub_180030DF8.c)
 *     sub_18043D1E0 @ 0x18043D1E0 (sub_18043D1E0.c)
 *     sub_18043E660 @ 0x18043E660 (sub_18043E660.c)
 *     sub_18043F414 @ 0x18043F414 (sub_18043F414.c)
 * Callees:
 *     sub_180031268 @ 0x180031268 (sub_180031268.c)
 *     sub_18003242C @ 0x18003242C (sub_18003242C.c)
 */

__int64 sub_180030E40()
{
  int v0; // eax
  unsigned int v1; // ebx
  int v3; // [rsp+40h] [rbp+8h] BYREF

  sub_180031268();
  v0 = dword_1807026A4;
  v1 = 0;
  if ( !dword_1807026A4 )
  {
    if ( (int)sub_18003242C(
                -2147483647,
                (unsigned int)L"Software\\Classes\\CLSID\\{031E4825-7B94-4dc3-B131-E946B44C8DD5}",
                (unsigned int)L"System.IsPinnedToNameSpaceTree",
                0,
                (__int64)&v3) < 0
      || (v0 = 1, !v3) )
    {
      v0 = 2;
    }
    dword_1807026A4 = v0;
  }
  LOBYTE(v1) = v0 == 1;
  return v1;
}
