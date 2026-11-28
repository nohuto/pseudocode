/*
 * XREFs of _std::shared_ptr_char_const__::_Setpd_char_const___wil::cloud_store::BufferDeleter__::_1_::catch$7 @ 0x180230915
 * Callers:
 *     <none>
 * Callees:
 *     ??RBufferDeleter@cloud_store@wil@@QEAAXPEBX@Z @ 0x180048B6C (--RBufferDeleter@cloud_store@wil@@QEAAXPEBX@Z.c)
 *     _CxxThrowException_0 @ 0x1802281A0 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::shared_ptr_char_const__::_Setpd_char_const___wil::cloud_store::BufferDeleter__::_1_::catch_7(
        __int64 a1,
        __int64 a2)
{
  wil::cloud_store::BufferDeleter::operator()(*(__int64 **)(a2 + 64));
  throw;
}
