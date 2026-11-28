/*
 * XREFs of ??1bad_cast@std@@UEAA@XZ @ 0x18000D728
 * Callers:
 *     _bond::StreamException::StreamException_::_1_::dtor$1 @ 0x18022E755 (_bond--StreamException--StreamException_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall std::bad_cast::~bad_cast(std::bad_cast *this)
{
  *(_QWORD *)this = &std::exception::`vftable';
  o___std_exception_destroy_0((char *)this + 8);
}
