/*
 * XREFs of sub_1802B861C @ 0x1802B861C
 * Callers:
 *     ?getZName@UnDecorator@@CA?AVDName@@_N0@Z_2 @ 0x1802BA5B4 (-getZName@UnDecorator@@CA-AVDName@@_N0@Z_2.c)
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802B8488 @ 0x1802B8488 (sub_1802B8488.c)
 */

__int64 __fastcall sub_1802B861C(__int64 a1, __int64 *a2)
{
  _QWORD *v3; // rax
  _QWORD *v4; // rbx
  DWORD CurrentThreadId; // eax
  unsigned int v6; // edi

  v3 = sub_180114470(0x30uLL);
  v4 = 0LL;
  if ( v3 )
    v4 = sub_1802B8488(v3, a2);
  CurrentThreadId = GetCurrentThreadId();
  v6 = SHTaskPoolQueueTask(5LL, 0LL, CurrentThreadId, 0LL, v4, 0LL);
  if ( v4 )
    (*(void (__fastcall **)(_QWORD *))(*v4 + 16LL))(v4);
  return v6;
}
