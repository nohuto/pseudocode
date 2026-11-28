/*
 * XREFs of ??1runtime_error@std@@UEAA@XZ @ 0x180125ECC
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall std::runtime_error::~runtime_error(std::runtime_error *this)
{
  *(_QWORD *)this = &std::bad_alloc::`vftable';
  o___std_exception_destroy_0();
}
