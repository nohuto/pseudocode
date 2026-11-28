/*
 * XREFs of sub_18048C4D0 @ 0x18048C4D0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18048B750 @ 0x18048B750 (sub_18048B750.c)
 */

__int64 __fastcall sub_18048C4D0(__int64 a1, unsigned int a2)
{
  __int64 result; // rax
  __int64 v3; // r9
  unsigned int v4; // [rsp+30h] [rbp+8h] BYREF

  result = sub_18048B750(*(_QWORD *)(a1 + 40), a2, &v4);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v3 + 48) + 40LL))(*(_QWORD *)(v3 + 48), v4);
  return result;
}
