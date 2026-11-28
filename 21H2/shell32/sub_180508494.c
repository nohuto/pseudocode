/*
 * XREFs of sub_180508494 @ 0x180508494
 * Callers:
 *     sub_180509C68 @ 0x180509C68 (sub_180509C68.c)
 * Callees:
 *     sub_180041C94 @ 0x180041C94 (sub_180041C94.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180508494(__int64 a1, _DWORD *a2)
{
  _DWORD *v3; // rax
  _DWORD *v4; // rdi
  _DWORD *v5; // rbx
  DWORD CurrentThreadId; // eax
  unsigned int v7; // ebx

  v3 = sub_180114470(0x18uLL);
  v4 = 0LL;
  v5 = v3;
  if ( v3 )
  {
    sub_180041C94((__int64)v3);
    v4 = v5;
    v5[4] = *a2;
    *(_QWORD *)v5 = &off_1805F18D0;
  }
  CurrentThreadId = GetCurrentThreadId();
  v7 = SHTaskPoolQueueTask(3LL, 0LL, CurrentThreadId, 0LL, v4, 0LL);
  if ( v4 )
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v4 + 16LL))(v4);
  return v7;
}
