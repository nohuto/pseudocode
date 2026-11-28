/*
 * XREFs of sub_1802B7C70 @ 0x1802B7C70
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802B63D0 @ 0x1802B63D0 (sub_1802B63D0.c)
 */

__int64 __fastcall sub_1802B7C70(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  unsigned int v3; // ebx
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 64);
  v3 = 0;
  if ( v2 != a2 )
  {
    if ( a2 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
      v2 = *(_QWORD *)(a1 + 64);
    }
    v7 = v2;
    *(_QWORD *)(a1 + 64) = a2;
    sub_18001757C(&v7);
  }
  if ( !a2 )
    return (unsigned int)sub_1802B63D0();
  return v3;
}
