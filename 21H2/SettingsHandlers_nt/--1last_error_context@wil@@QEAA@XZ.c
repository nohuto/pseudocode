/*
 * XREFs of ??1last_error_context@wil@@QEAA@XZ @ 0x18000F08C
 * Callers:
 *     _wil::details_abi::heap_buffer::reserve_::_1_::dtor$0 @ 0x18022CEE7 (_wil--details_abi--heap_buffer--reserve_--_1_--dtor$0.c)
 *     _wil::details::RecordFeatureError_::_1_::dtor$0 @ 0x18022FCE3 (_wil--details--RecordFeatureError_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::last_error_context::~last_error_context(wil::last_error_context *this)
{
  if ( !*(_BYTE *)this )
    SetLastError(*((_DWORD *)this + 1));
}
