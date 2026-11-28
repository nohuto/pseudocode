/*
 * XREFs of sub_1804E5130 @ 0x1804E5130
 * Callers:
 *     sub_1804E5B64 @ 0x1804E5B64 (sub_1804E5B64.c)
 * Callees:
 *     sub_180041C94 @ 0x180041C94 (sub_180041C94.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 sub_1804E5130()
{
  _QWORD *v0; // rax
  _QWORD *v1; // rdi
  _QWORD *v2; // rbx
  DWORD CurrentThreadId; // eax
  unsigned int v4; // ebx

  v0 = sub_180114470(0x18uLL);
  v1 = 0LL;
  v2 = v0;
  if ( v0 )
  {
    sub_180041C94((__int64)v0);
    v1 = v2;
    *v2 = &off_1805CEFB8;
  }
  CurrentThreadId = GetCurrentThreadId();
  v4 = SHTaskPoolQueueTask(5LL, 0LL, CurrentThreadId, 0LL, v1, 0LL);
  if ( v1 )
    (*(void (__fastcall **)(_QWORD *))(*v1 + 16LL))(v1);
  return v4;
}
