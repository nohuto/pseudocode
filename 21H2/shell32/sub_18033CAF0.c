/*
 * XREFs of sub_18033CAF0 @ 0x18033CAF0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18033CAF0(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 result; // rax
  __int64 (__fastcall ***v4)(_QWORD); // rcx

  *a3 = 0LL;
  result = 2147500034LL;
  v4 = *(__int64 (__fastcall ****)(_QWORD))(a1 + 328);
  if ( v4 )
    return (**v4)(v4);
  return result;
}
