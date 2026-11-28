/*
 * XREFs of sub_1802A4E40 @ 0x1802A4E40
 * Callers:
 *     sub_180017838 @ 0x180017838 (sub_180017838.c)
 *     sub_1802A44CC @ 0x1802A44CC (sub_1802A44CC.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802A4E40(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 result; // rax
  __int64 (__fastcall ***v4)(_QWORD, const IID *); // rcx

  *a3 = 0LL;
  result = 2147500034LL;
  if ( *(_WORD *)a1 == 13 || *(_WORD *)a1 == 66 )
  {
    v4 = *(__int64 (__fastcall ****)(_QWORD, const IID *))(a1 + 8);
    if ( v4 )
      return (**v4)(v4, &riid);
  }
  return result;
}
