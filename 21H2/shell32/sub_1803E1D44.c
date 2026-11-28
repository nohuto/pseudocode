/*
 * XREFs of sub_1803E1D44 @ 0x1803E1D44
 * Callers:
 *     sub_1803E263B @ 0x1803E263B (sub_1803E263B.c)
 *     ?dtor$0@?0??_wcrtomb_s_l@@YAHQEAHQEAD_K_WQEAU_Mbstatet@@QEAU__crt_locale_pointers@@@Z@4HA_119 @ 0x1803E2D70 (-dtor$0@-0--_wcrtomb_s_l@@YAHQEAHQEAD_K_WQEAU_Mbstatet@@QEAU__crt_locale_pointers@@@Z@4HA_119.c)
 * Callees:
 *     sub_1800F90A4 @ 0x1800F90A4 (sub_1800F90A4.c)
 */

_BOOL8 __fastcall sub_1803E1D44(__int64 a1)
{
  void **v1; // rcx
  _BOOL8 result; // rax

  v1 = (void **)(a1 + 48);
  if ( *v1 )
    return sub_1800F90A4(v1);
  return result;
}
