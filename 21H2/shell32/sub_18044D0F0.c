/*
 * XREFs of sub_18044D0F0 @ 0x18044D0F0
 * Callers:
 *     sub_1800B2F88 @ 0x1800B2F88 (sub_1800B2F88.c)
 *     sub_1800D0460 @ 0x1800D0460 (sub_1800D0460.c)
 *     unknown_libname_101 @ 0x1801528FB (unknown_libname_101.c)
 *     sub_180161EE6 @ 0x180161EE6 (sub_180161EE6.c)
 *     sub_180161EF8 @ 0x180161EF8 (sub_180161EF8.c)
 *     sub_180164154 @ 0x180164154 (sub_180164154.c)
 *     sub_1801644F4 @ 0x1801644F4 (sub_1801644F4.c)
 *     unknown_libname_168 @ 0x180164740 (unknown_libname_168.c)
 *     sub_1805A6D1A @ 0x1805A6D1A (sub_1805A6D1A.c)
 *     ?dtor$0@?0??_wcrtomb_s_l@@YAHQEAHQEAD_K_WQEAU_Mbstatet@@QEAU__crt_locale_pointers@@@Z@4HA_210 @ 0x1805A7258 (-dtor$0@-0--_wcrtomb_s_l@@YAHQEAHQEAD_K_WQEAU_Mbstatet@@QEAU__crt_locale_pointers@@@Z@4HA_210.c)
 * Callees:
 *     sub_180114464 @ 0x180114464 (sub_180114464.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x180114494 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 */

void __fastcall sub_18044D0F0(char **a1)
{
  char *v1; // rax
  char *v2; // rbx

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    v2 = v1 - 8;
    `eh vector destructor iterator'(v1, 32LL, *((_QWORD *)v1 - 1), (void (*)(void *))sub_18004F9D0);
    sub_180114464(v2);
  }
}
