/*
 * XREFs of sub_180532620 @ 0x180532620
 * Callers:
 *     sub_1804D98D0 @ 0x1804D98D0 (sub_1804D98D0.c)
 *     sub_180532598 @ 0x180532598 (sub_180532598.c)
 * Callees:
 *     sub_180041C94 @ 0x180041C94 (sub_180041C94.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 sub_180532620()
{
  HWND Window; // rax
  _QWORD *v1; // rbx
  DWORD CurrentThreadId; // esi
  _QWORD *v3; // rax
  _QWORD *v4; // rdi
  __int64 result; // rax

  Window = FindWindowExW(0LL, 0LL, L"Progman", 0LL);
  if ( Window )
    PostMessageW(Window, 0x111u, 0xA220uLL, 0LL);
  v1 = 0LL;
  CurrentThreadId = GetCurrentThreadId();
  v3 = sub_180114470(0x18uLL);
  v4 = v3;
  if ( v3 )
  {
    sub_180041C94((__int64)v3);
    v1 = v4;
    *v4 = &off_1805CF800;
  }
  result = SHTaskPoolQueueTask(1LL, 2LL, CurrentThreadId, 0LL, v1, 0LL);
  if ( v1 )
    return (*(__int64 (__fastcall **)(_QWORD *))(*v1 + 16LL))(v1);
  return result;
}
