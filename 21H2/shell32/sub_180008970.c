/*
 * XREFs of sub_180008970 @ 0x180008970
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008A70 @ 0x180008A70 (sub_180008A70.c)
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 sub_180008970()
{
  __int64 v1; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0LL;
  sub_18001757C(&v1);
  if ( (int)sub_180008A70(0LL, &unk_180617D30, &v1) >= 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 56LL))(v1);
  return sub_18001757C(&v1);
}
