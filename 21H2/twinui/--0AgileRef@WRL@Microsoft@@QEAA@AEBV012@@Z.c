/*
 * XREFs of ??0AgileRef@WRL@Microsoft@@QEAA@AEBV012@@Z @ 0x1801474A4
 * Callers:
 *     _lambda_a133ffc3bd012faec39012c4437de407_::operator() @ 0x1800C6268 (_lambda_a133ffc3bd012faec39012c4437de407_--operator().c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 */

Microsoft::WRL::AgileRef *__fastcall Microsoft::WRL::AgileRef::AgileRef(
        Microsoft::WRL::AgileRef *this,
        const struct Microsoft::WRL::AgileRef *a2)
{
  __int64 v3; // rcx

  v3 = *(_QWORD *)a2;
  *(_QWORD *)this = *(_QWORD *)a2;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  return this;
}
