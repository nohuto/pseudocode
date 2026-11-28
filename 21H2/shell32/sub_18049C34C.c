/*
 * XREFs of sub_18049C34C @ 0x18049C34C
 * Callers:
 *     sub_180495044 @ 0x180495044 (sub_180495044.c)
 *     sub_18049B3E8 @ 0x18049B3E8 (sub_18049B3E8.c)
 *     sub_18049B9B4 @ 0x18049B9B4 (sub_18049B9B4.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     SHGetLocalizedName @ 0x1802510C0 (SHGetLocalizedName.c)
 *     SHSetLocalizedName @ 0x1802519E0 (SHSetLocalizedName.c)
 */

int __fastcall sub_18049C34C(const WCHAR *a1, const WCHAR *a2)
{
  int result; // eax
  int pidsRes[4]; // [rsp+20h] [rbp-238h] BYREF
  WCHAR pszResModule[264]; // [rsp+30h] [rbp-228h] BYREF

  result = SHGetLocalizedName(a1, pszResModule, 0x104u, pidsRes);
  if ( result >= 0 )
    return SHSetLocalizedName(a2, pszResModule, pidsRes[0]);
  return result;
}
