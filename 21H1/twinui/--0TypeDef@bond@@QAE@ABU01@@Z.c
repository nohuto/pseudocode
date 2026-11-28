/*
 * XREFs of ??0TypeDef@bond@@QAE@ABU01@@Z @ 0x103F382C
 * Callers:
 *     ??$_Uninit_copy@PAUFieldDef@bond@@PAU12@V?$allocator@UFieldDef@bond@@@std@@@std@@YGPAUFieldDef@bond@@PAU12@00AAU?$_Wrap_alloc@V?$allocator@UFieldDef@bond@@@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x103F35E6 (--$_Uninit_copy@PAUFieldDef@bond@@PAU12@V-$allocator@UFieldDef@bond@@@std@@@std@@YGPAUFieldDef@b.c)
 *     ??0?$nullable@UTypeDef@bond@@Uno_allocator@detail@2@$0A@@bond@@QAE@ABV01@@Z @ 0x103F370F (--0-$nullable@UTypeDef@bond@@Uno_allocator@detail@2@$0A@@bond@@QAE@ABV01@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??0?$nullable@UTypeDef@bond@@Uno_allocator@detail@2@$0A@@bond@@QAE@ABV01@@Z @ 0x103F370F (--0-$nullable@UTypeDef@bond@@Uno_allocator@detail@2@$0A@@bond@@QAE@ABV01@@Z.c)
 */

bond::TypeDef *__thiscall bond::TypeDef::TypeDef(bond::TypeDef *this, const struct bond::TypeDef *a2)
{
  *(_DWORD *)this = *(_DWORD *)a2;
  *((_WORD *)this + 2) = *((_WORD *)a2 + 2);
  bond::nullable<bond::TypeDef,bond::detail::no_allocator,0>::nullable<bond::TypeDef,bond::detail::no_allocator,0>(
    (_DWORD *)this + 2,
    (int)a2 + 8);
  bond::nullable<bond::TypeDef,bond::detail::no_allocator,0>::nullable<bond::TypeDef,bond::detail::no_allocator,0>(
    (_DWORD *)this + 4,
    (int)a2 + 16);
  *((_BYTE *)this + 24) = *((_BYTE *)a2 + 24);
  return this;
}
