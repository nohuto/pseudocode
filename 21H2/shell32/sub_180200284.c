/*
 * XREFs of sub_180200284 @ 0x180200284
 * Callers:
 *     ?dtor$0@?0??_wcrtomb_s_l@@YAHQEAHQEAD_K_WQEAU_Mbstatet@@QEAU__crt_locale_pointers@@@Z@4HA_38 @ 0x180201EEE (-dtor$0@-0--_wcrtomb_s_l@@YAHQEAHQEAD_K_WQEAU_Mbstatet@@QEAU__crt_locale_pointers@@@Z@4HA_38.c)
 * Callees:
 *     <none>
 */

HLOCAL __fastcall sub_180200284(__int64 a1)
{
  LocalFree(*(HLOCAL *)(a1 + 112));
  return LocalFree(*(HLOCAL *)(a1 + 120));
}
