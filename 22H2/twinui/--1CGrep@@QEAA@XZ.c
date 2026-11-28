/*
 * XREFs of ??1CGrep@@QEAA@XZ @ 0x1802F9E0C
 * Callers:
 *     _CGrepConditionEvaluator::DoesContentMatchCondition_::_1_::dtor$0 @ 0x1802FC0A5 (_CGrepConditionEvaluator--DoesContentMatchCondition_--_1_--dtor$0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18013C2C0 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 */

void __fastcall CGrep::~CGrep(CGrep *this)
{
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)this + 16LL))(*(_QWORD *)this);
  SafeRelease<IShellItemArray>((__int64 *)this + 1);
  LocalFree(*((HLOCAL *)this + 18));
  LocalFree(*((HLOCAL *)this + 21));
}
