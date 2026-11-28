/*
 * XREFs of sub_1802C5F60 @ 0x1802C5F60
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_18001C714 @ 0x18001C714 (sub_18001C714.c)
 *     sub_1800AAD7C @ 0x1800AAD7C (sub_1800AAD7C.c)
 *     sub_1800CA974 @ 0x1800CA974 (sub_1800CA974.c)
 */

__int64 __fastcall sub_1802C5F60(RTL_SRWLOCK *a1, __int64 a2)
{
  __int64 Ptr; // [rsp+30h] [rbp+8h] BYREF
  RTL_SRWLOCK *v6; // [rsp+38h] [rbp+10h] BYREF

  sub_1800CA974(a1 + 16, &v6);
  if ( a1[10].Ptr != (PVOID)a2 )
  {
    Ptr = a2;
    sub_18001C714(&Ptr);
    Ptr = (__int64)a1[10].Ptr;
    a1[10].Ptr = (PVOID)a2;
    sub_18001757C(&Ptr);
  }
  sub_1800AAD7C(&v6);
  return 0LL;
}
