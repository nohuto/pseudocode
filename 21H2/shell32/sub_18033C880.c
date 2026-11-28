/*
 * XREFs of sub_18033C880 @ 0x18033C880
 * Callers:
 *     sub_1801589D0 @ 0x1801589D0 (sub_1801589D0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180428FB0 @ 0x180428FB0 (sub_180428FB0.c)
 */

__int64 __fastcall sub_18033C880(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v5; // rcx

  result = sub_180428FB0(a1);
  if ( (int)result >= 0 )
  {
    v5 = *(_QWORD *)(a1 + 272);
    if ( v5 )
      return (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v5 + 48LL))(v5, a2);
  }
  return result;
}
