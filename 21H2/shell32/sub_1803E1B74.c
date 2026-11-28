/*
 * XREFs of sub_1803E1B74 @ 0x1803E1B74
 * Callers:
 *     sub_1803E2E88 @ 0x1803E2E88 (sub_1803E2E88.c)
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803E1AC0 @ 0x1803E1AC0 (sub_1803E1AC0.c)
 */

__int64 __fastcall sub_1803E1B74(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  LPVOID v5; // rax
  __int64 v6; // rbx
  DWORD CurrentThreadId; // eax
  unsigned int v8; // edi

  v5 = sub_180114470(0x28uLL);
  v6 = 0LL;
  if ( v5 )
    v6 = sub_1803E1AC0((__int64)v5, a4);
  CurrentThreadId = GetCurrentThreadId();
  v8 = SHTaskPoolQueueTask(3LL, 0LL, CurrentThreadId, 4000LL, v6, 0LL);
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  return v8;
}
