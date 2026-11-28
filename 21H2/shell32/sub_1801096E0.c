/*
 * XREFs of sub_1801096E0 @ 0x1801096E0
 * Callers:
 *     sub_180106C80 @ 0x180106C80 (sub_180106C80.c)
 *     sub_1801096D0 @ 0x1801096D0 (sub_1801096D0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1801096E0(__int64 a1)
{
  unsigned __int32 v1; // ebx
  void (__fastcall ***v3)(_QWORD, __int64); // rcx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 8));
  if ( !v1 )
  {
    v3 = (void (__fastcall ***)(_QWORD, __int64))(a1 - 8);
    if ( v3 )
      (**v3)(v3, 1LL);
  }
  return v1;
}
