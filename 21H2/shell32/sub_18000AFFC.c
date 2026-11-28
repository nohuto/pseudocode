/*
 * XREFs of sub_18000AFFC @ 0x18000AFFC
 * Callers:
 *     sub_18000A4F4 @ 0x18000A4F4 (sub_18000A4F4.c)
 *     sub_18000AD7C @ 0x18000AD7C (sub_18000AD7C.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18000AFFC(_QWORD *a1, unsigned __int64 a2, __int64 *a3)
{
  unsigned int v4; // edi
  __int64 v5; // rax
  __int64 v6; // rbx
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  v4 = -2147316575;
  if ( a2 < a1[1] )
  {
    v4 = 0;
    v5 = *a3;
    v6 = *(_QWORD *)(*a1 + 8 * a2);
    if ( *a3 != v6 )
    {
      if ( v6 )
      {
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v6 + 8LL))(*(_QWORD *)(*a1 + 8 * a2));
        v5 = *a3;
      }
      v8 = v5;
      *a3 = v6;
      sub_18001757C(&v8);
    }
  }
  return v4;
}
