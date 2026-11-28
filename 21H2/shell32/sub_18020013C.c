/*
 * XREFs of sub_18020013C @ 0x18020013C
 * Callers:
 *     sub_180161B0E @ 0x180161B0E (sub_180161B0E.c)
 *     sub_18016302F @ 0x18016302F (sub_18016302F.c)
 *     sub_18021BED7 @ 0x18021BED7 (sub_18021BED7.c)
 *     unknown_libname_207 @ 0x180220188 (unknown_libname_207.c)
 *     ?dtor$0@?0??_wcrtomb_s_l@@YAHQEAHQEAD_K_WQEAU_Mbstatet@@QEAU__crt_locale_pointers@@@Z@4HA_50 @ 0x1802237A1 (-dtor$0@-0--_wcrtomb_s_l@@YAHQEAHQEAD_K_WQEAU_Mbstatet@@QEAU__crt_locale_pointers@@@Z@4HA_50.c)
 *     unknown_libname_262 @ 0x18028DFEE (unknown_libname_262.c)
 *     sub_1803AEC8C @ 0x1803AEC8C (sub_1803AEC8C.c)
 *     sub_18043F801 @ 0x18043F801 (sub_18043F801.c)
 * Callees:
 *     sub_180056380 @ 0x180056380 (sub_180056380.c)
 */

__int64 __fastcall sub_18020013C(__int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return sub_180056380(result);
  }
  return result;
}
