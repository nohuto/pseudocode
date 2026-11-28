/*
 * XREFs of _std::shared_ptr_CHandWritingData_::_Setp_CHandWritingData__::_1_::catch$1 @ 0x180237269
 * Callers:
 *     <none>
 * Callees:
 *     ??_GCHandWritingData@@QEAAPEAXI@Z @ 0x1800E5248 (--_GCHandWritingData@@QEAAPEAXI@Z.c)
 *     _CxxThrowException_0 @ 0x180226C00 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::shared_ptr_CHandWritingData_::_Setp_CHandWritingData__::_1_::catch_1(
        __int64 a1,
        __int64 a2)
{
  CHandWritingData *v2; // rcx

  v2 = *(CHandWritingData **)(a2 + 56);
  if ( v2 )
    CHandWritingData::`scalar deleting destructor'(v2);
  throw;
}
