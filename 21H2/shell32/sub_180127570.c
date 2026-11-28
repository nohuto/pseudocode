/*
 * XREFs of sub_180127570 @ 0x180127570
 * Callers:
 *     sub_180127ACC @ 0x180127ACC (sub_180127ACC.c)
 *     sub_180127D14 @ 0x180127D14 (sub_180127D14.c)
 *     sub_180127E9D @ 0x180127E9D (sub_180127E9D.c)
 *     sub_180127F54 @ 0x180127F54 (sub_180127F54.c)
 *     ?dtor$0@?0??_wcrtomb_s_l@@YAHQEAHQEAD_K_WQEAU_Mbstatet@@QEAU__crt_locale_pointers@@@Z@4HA_1 @ 0x1801281BD (-dtor$0@-0--_wcrtomb_s_l@@YAHQEAHQEAD_K_WQEAU_Mbstatet@@QEAU__crt_locale_pointers@@@Z@4HA_1.c)
 *     sub_1801281C9 @ 0x1801281C9 (sub_1801281C9.c)
 * Callees:
 *     sub_180128B18 @ 0x180128B18 (sub_180128B18.c)
 */

__int64 __fastcall sub_180127570(__int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 24) )
    return sub_180128B18();
  return result;
}
