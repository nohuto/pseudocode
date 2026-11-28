/*
 * XREFs of sub_1801EB208 @ 0x1801EB208
 * Callers:
 *     ?dtor$0@?0??_wcrtomb_s_l@@YAHQEAHQEAD_K_WQEAU_Mbstatet@@QEAU__crt_locale_pointers@@@Z@4HA_36 @ 0x1801F137F (-dtor$0@-0--_wcrtomb_s_l@@YAHQEAHQEAD_K_WQEAU_Mbstatet@@QEAU__crt_locale_pointers@@@Z@4HA_36.c)
 * Callees:
 *     sub_18009A814 @ 0x18009A814 (sub_18009A814.c)
 *     sub_1801EB194 @ 0x1801EB194 (sub_1801EB194.c)
 *     sub_1801ECC2C @ 0x1801ECC2C (sub_1801ECC2C.c)
 *     sub_1801FC300 @ 0x1801FC300 (sub_1801FC300.c)
 */

void __fastcall sub_1801EB208(__int64 a1)
{
  *(_QWORD *)a1 = off_1805D6350;
  sub_1801ECC2C();
  sub_1801FC300(a1 + 304);
  sub_1801EB194((_DWORD *)(a1 + 56));
  if ( *(_DWORD *)(a1 + 32) )
    sub_18009A814(a1 + 8);
}
