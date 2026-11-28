/*
 * XREFs of sub_18024813C @ 0x18024813C
 * Callers:
 *     sub_18012DDF0 @ 0x18012DDF0 (sub_18012DDF0.c)
 *     sub_18012DFCD @ 0x18012DFCD (sub_18012DFCD.c)
 *     sub_180162F51 @ 0x180162F51 (sub_180162F51.c)
 *     sub_180162F75 @ 0x180162F75 (sub_180162F75.c)
 *     unknown_libname_135 @ 0x180162F87 (unknown_libname_135.c)
 *     ?dtor$0@?0??_wcrtomb_s_l@@YAHQEAHQEAD_K_WQEAU_Mbstatet@@QEAU__crt_locale_pointers@@@Z@4HA_57 @ 0x180253D6E (-dtor$0@-0--_wcrtomb_s_l@@YAHQEAHQEAD_K_WQEAU_Mbstatet@@QEAU__crt_locale_pointers@@@Z@4HA_57.c)
 * Callees:
 *     sub_180088C28 @ 0x180088C28 (sub_180088C28.c)
 */

void __fastcall sub_18024813C(__int64 a1)
{
  if ( *(_BYTE *)(a1 + 16) )
    sub_180088C28(*(HKEY **)a1, *(HKEY *)(a1 + 8));
}
