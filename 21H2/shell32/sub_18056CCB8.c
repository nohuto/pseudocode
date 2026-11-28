/*
 * XREFs of sub_18056CCB8 @ 0x18056CCB8
 * Callers:
 *     sub_1805732E0 @ 0x1805732E0 (sub_1805732E0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18055D190 @ 0x18055D190 (sub_18055D190.c)
 *     sub_18055D29C @ 0x18055D29C (sub_18055D29C.c)
 *     sub_18056CEB8 @ 0x18056CEB8 (sub_18056CEB8.c)
 */

__int64 __fastcall sub_18056CCB8(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // rdi
  __int64 v4; // rcx
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  result = sub_18055D190(*(_QWORD *)(a1 + 40) + 128LL, &v5);
  if ( (int)result >= 0 )
  {
    v3 = v5;
    if ( v5 == a1 )
    {
      v4 = *(_QWORD *)(*(_QWORD *)(a1 + 40) + 272LL);
      if ( v4 )
        sub_18055D29C(v4, 0);
      sub_18056CEB8(a1, 32779LL);
    }
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return result;
}
