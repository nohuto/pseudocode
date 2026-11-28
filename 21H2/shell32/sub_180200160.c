/*
 * XREFs of sub_180200160 @ 0x180200160
 * Callers:
 *     ?dtor$0@?0??_wcrtomb_s_l@@YAHQEAHQEAD_K_WQEAU_Mbstatet@@QEAU__crt_locale_pointers@@@Z@4HA_29 @ 0x180163F41 (-dtor$0@-0--_wcrtomb_s_l@@YAHQEAHQEAD_K_WQEAU_Mbstatet@@QEAU__crt_locale_pointers@@@Z@4HA_29.c)
 * Callees:
 *     SHELL32_99 @ 0x1800ACE50 (SHELL32_99.c)
 */

void __fastcall sub_180200160(__int64 *a1)
{
  __int64 v1; // rax

  if ( *((_BYTE *)a1 + 8) )
  {
    v1 = *a1;
    *((_BYTE *)a1 + 8) = 0;
    SHELL32_99(*(HWND *)(*(_QWORD *)v1 + 8LL), 0);
  }
}
