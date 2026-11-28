/*
 * XREFs of sub_18028C6F4 @ 0x18028C6F4
 * Callers:
 *     ?dtor$0@?0??_wcrtomb_s_l@@YAHQEAHQEAD_K_WQEAU_Mbstatet@@QEAU__crt_locale_pointers@@@Z@4HA_63 @ 0x18028C962 (-dtor$0@-0--_wcrtomb_s_l@@YAHQEAHQEAD_K_WQEAU_Mbstatet@@QEAU__crt_locale_pointers@@@Z@4HA_63.c)
 * Callees:
 *     sub_18009A814 @ 0x18009A814 (sub_18009A814.c)
 *     sub_18028C644 @ 0x18028C644 (sub_18028C644.c)
 *     sub_18028CC7C @ 0x18028CC7C (sub_18028CC7C.c)
 *     sub_18028F17C @ 0x18028F17C (sub_18028F17C.c)
 */

void __fastcall sub_18028C6F4(__int64 a1)
{
  *(_QWORD *)a1 = off_1805D90A8;
  sub_18028CC7C();
  sub_18028F17C(a1 + 304);
  sub_18028C644((_DWORD *)(a1 + 56));
  if ( *(_DWORD *)(a1 + 32) )
    sub_18009A814(a1 + 8);
}
