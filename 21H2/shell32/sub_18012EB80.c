/*
 * XREFs of sub_18012EB80 @ 0x18012EB80
 * Callers:
 *     sub_180411540 @ 0x180411540 (sub_180411540.c)
 * Callees:
 *     sub_180041C94 @ 0x180041C94 (sub_180041C94.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18012EB80(__int64 a1, _QWORD *a2)
{
  _QWORD *v3; // rax
  _QWORD *v4; // rdi
  _QWORD *v5; // rbx
  DWORD CurrentThreadId; // eax
  unsigned int v7; // ebx

  v3 = sub_180114470(0x20uLL);
  v4 = 0LL;
  v5 = v3;
  if ( v3 )
  {
    sub_180041C94((__int64)v3);
    v5[2] = *a2;
    v5[3] = a2[1];
    a2[1] = 0LL;
    v4 = v5;
    *v5 = &off_1805CC568;
  }
  CurrentThreadId = GetCurrentThreadId();
  v7 = SHTaskPoolQueueTask(1LL, 0LL, CurrentThreadId, 0LL, v4, 0LL);
  if ( v4 )
    (*(void (__fastcall **)(_QWORD *))(*v4 + 16LL))(v4);
  return v7;
}
