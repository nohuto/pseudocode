/*
 * XREFs of sub_180379CD0 @ 0x180379CD0
 * Callers:
 *     ?dtor$0@?0??_wcrtomb_s_l@@YAHQEAHQEAD_K_WQEAU_Mbstatet@@QEAU__crt_locale_pointers@@@Z@4HA_24 @ 0x180162DCF (-dtor$0@-0--_wcrtomb_s_l@@YAHQEAHQEAD_K_WQEAU_Mbstatet@@QEAU__crt_locale_pointers@@@Z@4HA_24.c)
 * Callees:
 *     sub_1800B214C @ 0x1800B214C (sub_1800B214C.c)
 */

__int64 __fastcall sub_180379CD0(__int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    return sub_1800B214C(&xmmword_18061B930, 2);
  }
  return result;
}
