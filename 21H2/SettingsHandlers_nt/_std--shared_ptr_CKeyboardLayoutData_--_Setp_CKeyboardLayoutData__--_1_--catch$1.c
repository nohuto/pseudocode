/*
 * XREFs of _std::shared_ptr_CKeyboardLayoutData_::_Setp_CKeyboardLayoutData__::_1_::catch$1 @ 0x1802388C8
 * Callers:
 *     <none>
 * Callees:
 *     ??_GCKeyboardLayoutData@@QEAAPEAXI@Z @ 0x1800E5FBC (--_GCKeyboardLayoutData@@QEAAPEAXI@Z.c)
 *     _CxxThrowException_0 @ 0x1802281A0 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::shared_ptr_CKeyboardLayoutData_::_Setp_CKeyboardLayoutData__::_1_::catch_1(
        __int64 a1,
        __int64 a2)
{
  CKeyboardLayoutData *v2; // rcx

  v2 = *(CKeyboardLayoutData **)(a2 + 56);
  if ( v2 )
    CKeyboardLayoutData::`scalar deleting destructor'(v2);
  throw;
}
