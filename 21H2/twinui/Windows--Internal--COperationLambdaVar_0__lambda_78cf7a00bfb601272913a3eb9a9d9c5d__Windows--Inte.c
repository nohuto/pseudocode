/*
 * XREFs of Windows::Internal::COperationLambdaVar_0__lambda_78cf7a00bfb601272913a3eb9a9d9c5d__Windows::Internal::CBasicResult_enum_Windows::ApplicationModel::Background::BackgroundAccessStatus_0___::_scalar_deleting_destructor_ @ 0x1802A93C0
 * Callers:
 *     <none>
 * Callees:
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z @ 0x180015818 (--_I@YAXPEAX_K1P6AX0@Z@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 */

char *__fastcall Windows::Internal::COperationLambdaVar_0__lambda_78cf7a00bfb601272913a3eb9a9d9c5d__Windows::Internal::CBasicResult_enum_Windows::ApplicationModel::Background::BackgroundAccessStatus_0___::_scalar_deleting_destructor_(
        char *a1,
        char a2)
{
  __int64 v4; // rcx

  `vector destructor iterator'(a1 + 32, 8LL, 1LL, (void (__fastcall *)(char *))Microsoft::WRL::WeakRef::~WeakRef);
  v4 = *((_QWORD *)a1 + 2);
  if ( v4 )
  {
    *((_QWORD *)a1 + 2) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  *(_QWORD *)a1 = &CCrashDetector::CHandler::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
