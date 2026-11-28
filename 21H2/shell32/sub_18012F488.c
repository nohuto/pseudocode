/*
 * XREFs of sub_18012F488 @ 0x18012F488
 * Callers:
 *     sub_1801300C0 @ 0x1801300C0 (sub_1801300C0.c)
 * Callees:
 *     sub_180041C94 @ 0x180041C94 (sub_180041C94.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_18012F638 @ 0x18012F638 (sub_18012F638.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18012F488(__int64 a1, __int64 a2)
{
  _QWORD *v3; // rax
  _QWORD *v4; // rdi
  _QWORD *v5; // rbx
  DWORD CurrentThreadId; // eax
  unsigned int v7; // ebx

  v3 = sub_180114470(0x88uLL);
  v4 = 0LL;
  v5 = v3;
  if ( v3 )
  {
    sub_180041C94((__int64)v3);
    sub_18012F638(v5 + 2, a2);
    v4 = v5;
    *v5 = &off_1805CCB78;
  }
  CurrentThreadId = GetCurrentThreadId();
  v7 = SHTaskPoolQueueTask(0LL, 0LL, CurrentThreadId, 0LL, v4, 0LL);
  if ( v4 )
    (*(void (__fastcall **)(_QWORD *))(*v4 + 16LL))(v4);
  return v7;
}
