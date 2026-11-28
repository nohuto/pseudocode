/*
 * XREFs of sub_1803FD2DC @ 0x1803FD2DC
 * Callers:
 *     sub_180406AA4 @ 0x180406AA4 (sub_180406AA4.c)
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803FB46C @ 0x1803FB46C (sub_1803FB46C.c)
 */

__int64 __fastcall sub_1803FD2DC(__int64 a1, _DWORD *a2)
{
  LPVOID v3; // rax
  __int64 v4; // rbx
  DWORD CurrentThreadId; // eax
  unsigned int v6; // edi

  v3 = sub_180114470(0x40uLL);
  v4 = 0LL;
  if ( v3 )
    v4 = sub_1803FB46C((__int64)v3, a2);
  CurrentThreadId = GetCurrentThreadId();
  v6 = SHTaskPoolQueueTask(1LL, 0LL, CurrentThreadId, 0LL, v4, 0LL);
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  return v6;
}
