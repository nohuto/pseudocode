/*
 * XREFs of ?get_accChildCount@CSHAccessibleBase@@UEAAJPEAJ@Z @ 0x18052F100
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSHAccessibleBase::get_accChildCount(CSHAccessibleBase *this, int *a2)
{
  *a2 = (*(__int64 (__fastcall **)(CSHAccessibleBase *))(*(_QWORD *)this + 240LL))(this);
  return 0LL;
}
