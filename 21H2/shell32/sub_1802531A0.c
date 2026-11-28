/*
 * XREFs of sub_1802531A0 @ 0x1802531A0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801EF3E0 @ 0x1801EF3E0 (sub_1801EF3E0.c)
 */

__int64 __fastcall sub_1802531A0(__int64 a1, __int64 a2)
{
  __int64 v4; // rax
  __int64 result; // rax
  unsigned int v6; // [rsp+30h] [rbp+8h] BYREF

  v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 96LL))(a1);
  result = sub_1801EF3E0(a2, v4, &v6);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)a1 + 72LL))(a1, v6, a2);
  return result;
}
