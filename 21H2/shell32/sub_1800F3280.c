/*
 * XREFs of sub_1800F3280 @ 0x1800F3280
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800F3280(__int64 a1, _QWORD *a2)
{
  __int64 result; // rax
  __int64 (__fastcall ***v3)(_QWORD, const IID *, _QWORD *); // rcx

  *a2 = 0LL;
  result = 2147500037LL;
  v3 = *(__int64 (__fastcall ****)(_QWORD, const IID *, _QWORD *))(a1 + 280);
  if ( v3 )
    return (**v3)(v3, &stru_1806222C0, a2);
  return result;
}
