/*
 * XREFs of sub_1802C6130 @ 0x1802C6130
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001C714 @ 0x18001C714 (sub_18001C714.c)
 *     sub_1800AAD7C @ 0x1800AAD7C (sub_1800AAD7C.c)
 *     sub_1800CA974 @ 0x1800CA974 (sub_1800CA974.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802C6130(RTL_SRWLOCK *a1, __int64 a2)
{
  PVOID Ptr; // rcx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF
  RTL_SRWLOCK *v7; // [rsp+38h] [rbp+10h] BYREF

  sub_1800CA974(a1 + 17, &v7);
  if ( a1[11].Ptr != (PVOID)a2 )
  {
    v6 = a2;
    sub_18001C714(&v6);
    Ptr = a1[11].Ptr;
    a1[11].Ptr = (PVOID)a2;
    if ( Ptr )
      (*(void (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 16LL))(Ptr);
  }
  sub_1800AAD7C(&v7);
  return 0LL;
}
