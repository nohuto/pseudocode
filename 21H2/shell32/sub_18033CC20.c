/*
 * XREFs of sub_18033CC20 @ 0x18033CC20
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18033CC20(__int64 a1, IUnknown *a2)
{
  __int64 v4; // rcx
  __int64 result; // rax

  IUnknown_Set((IUnknown **)(a1 + 328), a2);
  v4 = *(_QWORD *)(a1 + 336);
  result = 0LL;
  if ( v4 )
    return (*(__int64 (__fastcall **)(__int64, IUnknown *))(*(_QWORD *)v4 + 88LL))(v4, a2);
  return result;
}
