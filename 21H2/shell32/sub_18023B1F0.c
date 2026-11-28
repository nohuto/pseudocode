/*
 * XREFs of sub_18023B1F0 @ 0x18023B1F0
 * Callers:
 *     sub_180085210 @ 0x180085210 (sub_180085210.c)
 *     sub_180234544 @ 0x180234544 (sub_180234544.c)
 *     sub_18023FF1C @ 0x18023FF1C (sub_18023FF1C.c)
 *     sub_1802403CC @ 0x1802403CC (sub_1802403CC.c)
 *     sub_18024FCD8 @ 0x18024FCD8 (sub_18024FCD8.c)
 *     sub_18026752C @ 0x18026752C (sub_18026752C.c)
 *     ??$common_chdir@_W@@YAHQEB_W@Z @ 0x1802DBE44 (--$common_chdir@_W@@YAHQEB_W@Z.c)
 *     sub_180372B40 @ 0x180372B40 (sub_180372B40.c)
 *     sub_1803752A0 @ 0x1803752A0 (sub_1803752A0.c)
 *     sub_18037681C @ 0x18037681C (sub_18037681C.c)
 *     sub_180376928 @ 0x180376928 (sub_180376928.c)
 *     sub_1803D9000 @ 0x1803D9000 (sub_1803D9000.c)
 *     sub_1803D91D8 @ 0x1803D91D8 (sub_1803D91D8.c)
 *     sub_1803D92D0 @ 0x1803D92D0 (sub_1803D92D0.c)
 *     sub_1803D93C8 @ 0x1803D93C8 (sub_1803D93C8.c)
 *     sub_1803D954C @ 0x1803D954C (sub_1803D954C.c)
 *     sub_180478064 @ 0x180478064 (sub_180478064.c)
 *     sub_180478238 @ 0x180478238 (sub_180478238.c)
 *     sub_1804A98A4 @ 0x1804A98A4 (sub_1804A98A4.c)
 * Callees:
 *     <none>
 */

HMODULE __fastcall sub_18023B1F0(HMODULE *a1)
{
  HMODULE result; // rax

  result = *a1;
  if ( !*a1 )
  {
    result = LoadLibraryExW(L"shell32.dll", 0LL, 2u);
    *a1 = result;
  }
  return result;
}
