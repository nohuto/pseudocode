/*
 * XREFs of ??1RuntimeSchema@bond@@QEAA@XZ @ 0x180046594
 * Callers:
 *     _bond::detail::To::AssignToVar_std::vector_int_std::allocator_int____bond::value_std::vector_int_std::allocator_int____bond::CompactBinaryReader_bond::InputBuffer__&_void____::_1_::dtor$1 @ 0x18023F320 (_bond--detail--To--AssignToVar_std--vector_int_std--allocator_int____bond--value_std--vector_int.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall bond::RuntimeSchema::~RuntimeSchema(bond::RuntimeSchema *this)
{
  volatile signed __int32 *v1; // rbx

  v1 = (volatile signed __int32 *)*((_QWORD *)this + 3);
  if ( v1 && _InterlockedExchangeAdd(v1 + 2, 0xFFFFFFFF) == 1 )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 8LL))(v1);
    if ( _InterlockedExchangeAdd(v1 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 16LL))(v1);
  }
}
