/*
 * XREFs of sub_18033C8D0 @ 0x18033C8D0
 * Callers:
 *     sub_1801589E0 @ 0x1801589E0 (sub_1801589E0.c)
 * Callees:
 *     sub_18001A7D0 @ 0x18001A7D0 (sub_18001A7D0.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18033C8D0(__int64 a1, unsigned int a2)
{
  __int64 result; // rax
  __int64 v5; // rcx

  result = sub_18001A7D0(a1, a2);
  if ( (int)result >= 0 )
  {
    v5 = *(_QWORD *)(a1 + 272);
    if ( v5 )
      return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v5 + 56LL))(v5, a2);
  }
  return result;
}
