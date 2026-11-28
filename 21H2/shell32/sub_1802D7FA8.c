/*
 * XREFs of sub_1802D7FA8 @ 0x1802D7FA8
 * Callers:
 *     sub_180163551 @ 0x180163551 (sub_180163551.c)
 *     ?dtor$0@?0??_wcstombs_l_helper@@YA_KPEADPEB_W_KPEAU__crt_locale_pointers@@@Z@4HA_12 @ 0x180163587 (-dtor$0@-0--_wcstombs_l_helper@@YA_KPEADPEB_W_KPEAU__crt_locale_pointers@@@Z@4HA_12.c)
 * Callees:
 *     sub_180048D20 @ 0x180048D20 (sub_180048D20.c)
 */

void __fastcall sub_1802D7FA8(__int64 a1)
{
  LPVOID *v1; // rbx

  if ( *(_BYTE *)(a1 + 8) )
  {
    v1 = *(LPVOID **)a1;
    *(_BYTE *)(a1 + 8) = 0;
    if ( *v1 )
    {
      sub_180048D20(*v1, (unsigned int (__fastcall *)(__int64, __int64))sub_1800647E0, 0LL);
      *v1 = 0LL;
    }
  }
}
