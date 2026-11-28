/*
 * XREFs of ??1shared_count@detail@boost@@QEAA@XZ @ 0x180273364
 * Callers:
 *     ??$allocate_array@DV?$allocator@D@std@@@sfl@@YA?AV?$shared_ptr@D@boost@@AEBV?$allocator@D@std@@_K@Z @ 0x1800D80AC (--$allocate_array@DV-$allocator@D@std@@@sfl@@YA-AV-$shared_ptr@D@boost@@AEBV-$allocator@D@std@@_.c)
 *     _sfl::allocate_array_char_std::allocator_char____::_1_::dtor$4 @ 0x1800D8182 (_sfl--allocate_array_char_std--allocator_char____--_1_--dtor$4.c)
 *     ??$merge@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@Vblob@bond@@@std@@@std@@@std@@V?$allocator@D@2@@bond@@YA?AVblob@0@AEBV?$allocator@D@std@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@Vblob@bond@@@std@@@std@@@3@1@Z @ 0x1800DA3F4 (--$merge@V-$_Vector_const_iterator@V-$_Vector_val@U-$_Simple_types@Vblob@bond@@@std@@@std@@@std@.c)
 *     ??$merge@V?$allocator@D@std@@@bond@@YA?AVblob@0@AEBV?$allocator@D@std@@AEBV10@1@Z @ 0x1800DA4C0 (--$merge@V-$allocator@D@std@@@bond@@YA-AVblob@0@AEBV-$allocator@D@std@@AEBV10@1@Z.c)
 *     ??1?$OutputMemoryStream@V?$allocator@D@std@@@bond@@QEAA@XZ @ 0x1800DBB00 (--1-$OutputMemoryStream@V-$allocator@D@std@@@bond@@QEAA@XZ.c)
 *     ??1?$shared_ptr@D@boost@@QEAA@XZ @ 0x1800DBDD8 (--1-$shared_ptr@D@boost@@QEAA@XZ.c)
 *     ?Write@?$OutputMemoryStream@V?$allocator@D@std@@@bond@@QEAAXPEBXI@Z @ 0x1800DE8D4 (-Write@-$OutputMemoryStream@V-$allocator@D@std@@@bond@@QEAAXPEBXI@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall boost::detail::shared_count::~shared_count(volatile signed __int32 **this)
{
  volatile signed __int32 *v1; // rbx

  v1 = *this;
  if ( *this && _InterlockedExchangeAdd(v1 + 2, 0xFFFFFFFF) == 1 )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 8LL))(v1);
    if ( _InterlockedExchangeAdd(v1 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 16LL))(v1);
  }
}
