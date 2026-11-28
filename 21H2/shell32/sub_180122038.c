/*
 * XREFs of sub_180122038 @ 0x180122038
 * Callers:
 *     sub_180211430 @ 0x180211430 (sub_180211430.c)
 *     ?dtor$0@?0??_wcstombs_l_helper@@YA_KPEADPEB_W_KPEAU__crt_locale_pointers@@@Z@4HA_29 @ 0x180211650 (-dtor$0@-0--_wcstombs_l_helper@@YA_KPEADPEB_W_KPEAU__crt_locale_pointers@@@Z@4HA_29.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

int *__fastcall sub_180122038(__int64 a1)
{
  int *result; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    result = *(int **)a1;
    if ( **(int **)a1 >= 0 )
    {
      result = *(int **)(a1 + 8);
      if ( *(_QWORD *)result )
        return (int *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)result + 24LL))(*(_QWORD *)result);
    }
  }
  return result;
}
