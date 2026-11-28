/*
 * XREFs of sub_1801440E0 @ 0x1801440E0
 * Callers:
 *     sub_1801446D8 @ 0x1801446D8 (sub_1801446D8.c)
 * Callees:
 *     sub_180142FD8 @ 0x180142FD8 (sub_180142FD8.c)
 *     sub_180147390 @ 0x180147390 (sub_180147390.c)
 *     sub_1801473B4 @ 0x1801473B4 (sub_1801473B4.c)
 *     sub_18014866C @ 0x18014866C (sub_18014866C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1801440E0(__int64 a1)
{
  signed __int32 CurrentThreadId; // ebx
  signed __int32 v4; // [rsp+40h] [rbp+8h] BYREF

  CurrentThreadId = Concurrency::details::platform::GetCurrentThreadId((Concurrency::details::platform *)a1);
  v4 = 0;
  sub_180142FD8((volatile signed __int32 *)(a1 + 16), &v4, CurrentThreadId, 5, 5);
  if ( !v4 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 16LL))(a1);
    v4 = CurrentThreadId;
    sub_180142FD8((volatile signed __int32 *)(a1 + 16), &v4, 3, 5, 5);
    if ( v4 == 2 )
    {
      sub_180147390(a1 + 96);
      *(_BYTE *)(a1 + 176) = 1;
      sub_18014866C(a1 + 96);
      sub_1801473B4(a1 + 24);
    }
  }
  return sub_180144854(a1);
}
