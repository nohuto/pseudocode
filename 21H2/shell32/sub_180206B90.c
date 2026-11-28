/*
 * XREFs of sub_180206B90 @ 0x180206B90
 * Callers:
 *     sub_18020A690 @ 0x18020A690 (sub_18020A690.c)
 *     sub_18020A762 @ 0x18020A762 (sub_18020A762.c)
 *     sub_1802BB430 @ 0x1802BB430 (sub_1802BB430.c)
 *     ?dtor$0@?0??_wcrtomb_s_l@@YAHQEAHQEAD_K_WQEAU_Mbstatet@@QEAU__crt_locale_pointers@@@Z@4HA_77 @ 0x1802BB506 (-dtor$0@-0--_wcrtomb_s_l@@YAHQEAHQEAD_K_WQEAU_Mbstatet@@QEAU__crt_locale_pointers@@@Z@4HA_77.c)
 *     sub_1803C2060 @ 0x1803C2060 (sub_1803C2060.c)
 *     ?dtor$0@?0??_wcstombs_l_helper@@YA_KPEADPEB_W_KPEAU__crt_locale_pointers@@@Z@4HA_77 @ 0x1803C23DB (-dtor$0@-0--_wcstombs_l_helper@@YA_KPEADPEB_W_KPEAU__crt_locale_pointers@@@Z@4HA_77.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18020DE08 @ 0x18020DE08 (sub_18020DE08.c)
 */

__int64 __fastcall sub_180206B90(_QWORD *a1)
{
  __int64 v2; // rcx
  __int64 result; // rax

  v2 = *a1;
  if ( v2 )
  {
    sub_18020DE08(v2, L"_____________________________________________");
    return (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 16LL))(*a1);
  }
  return result;
}
