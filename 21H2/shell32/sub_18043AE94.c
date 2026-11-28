/*
 * XREFs of sub_18043AE94 @ 0x18043AE94
 * Callers:
 *     sub_18043A750 @ 0x18043A750 (sub_18043A750.c)
 *     sub_18043AA50 @ 0x18043AA50 (sub_18043AA50.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18043AE94(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rcx
  __int64 result; // rax

  if ( a3 )
  {
    v5 = *(_QWORD *)(a1 + 224);
    if ( v5 )
      result = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v5 + 48LL))(v5, 0LL);
  }
  if ( a4 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a4 + 8LL))(a4);
  return result;
}
