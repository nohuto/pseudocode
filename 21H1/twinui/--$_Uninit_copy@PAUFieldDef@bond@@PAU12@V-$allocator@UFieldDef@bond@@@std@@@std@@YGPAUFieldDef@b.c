/*
 * XREFs of ??$_Uninit_copy@PAUFieldDef@bond@@PAU12@V?$allocator@UFieldDef@bond@@@std@@@std@@YGPAUFieldDef@bond@@PAU12@00AAU?$_Wrap_alloc@V?$allocator@UFieldDef@bond@@@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x103F35E6
 * Callers:
 *     ??4?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@QAEAAV01@ABV01@@Z @ 0x103F3974 (--4-$vector@UFieldDef@bond@@V-$allocator@UFieldDef@bond@@@std@@@std@@QAEAAV01@ABV01@@Z.c)
 * Callees:
 *     ??1Metadata@bond@@QAE@XZ @ 0x1009EAB9 (--1Metadata@bond@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3_catch @ 0x10126AD0 (__EH_prolog3_catch.c)
 *     __CxxThrowException@8 @ 0x10127BDC (__CxxThrowException@8.c)
 *     ??0Metadata@bond@@QAE@ABU01@@Z @ 0x103F3754 (--0Metadata@bond@@QAE@ABU01@@Z.c)
 *     ??0TypeDef@bond@@QAE@ABU01@@Z @ 0x103F382C (--0TypeDef@bond@@QAE@ABU01@@Z.c)
 *     ??1TypeDef@bond@@QAE@XZ @ 0x103F38F7 (--1TypeDef@bond@@QAE@XZ.c)
 */

bond::Metadata *__fastcall std::_Uninit_copy<bond::FieldDef *,bond::FieldDef *,std::allocator<bond::FieldDef>>(
        _WORD *a1,
        _WORD *a2,
        bond::Metadata *a3,
        int a4,
        int a5)
{
  _WORD *v5; // eax

  v5 = a2;
  while ( a1 != v5 )
  {
    bond::Metadata::Metadata(a3, (const struct bond::Metadata *)a1);
    *((_WORD *)a3 + 72) = a1[72];
    bond::TypeDef::TypeDef((bond::Metadata *)((char *)a3 + 148), (const struct bond::TypeDef *)(a1 + 74));
    v5 = a2;
    a3 = (bond::Metadata *)((char *)a3 + 176);
    a1 += 88;
  }
  return a3;
}
