/*
 * XREFs of sub_180076E5C @ 0x180076E5C
 * Callers:
 *     sub_180076FBC @ 0x180076FBC (sub_180076FBC.c)
 *     sub_18057D67C @ 0x18057D67C (sub_18057D67C.c)
 * Callees:
 *     sub_180077000 @ 0x180077000 (sub_180077000.c)
 */

HMODULE __fastcall sub_180076E5C(LPCWSTR lpLibFileName)
{
  HMODULE Library; // rbx
  ULONG_PTR ulCookie; // [rsp+38h] [rbp+10h] BYREF

  ulCookie = 0LL;
  if ( !(unsigned int)sub_180077000(&ulCookie) )
    return 0LL;
  Library = LoadLibraryExW(lpLibFileName, 0LL, 0x4000u);
  if ( ulCookie )
    DeactivateActCtx(0, ulCookie);
  return Library;
}
