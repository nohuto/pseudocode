/*
 * XREFs of sub_18000B224 @ 0x18000B224
 * Callers:
 *     sub_18000AAF4 @ 0x18000AAF4 (sub_18000AAF4.c)
 * Callees:
 *     sub_180041C94 @ 0x180041C94 (sub_180041C94.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18000B224(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rax
  _QWORD *v5; // rdi
  _QWORD *v6; // rbx
  DWORD CurrentThreadId; // eax
  unsigned int v8; // ebx

  v4 = sub_180114470(24LL, &unk_180704D38);
  v5 = 0LL;
  v6 = (_QWORD *)v4;
  if ( v4 )
  {
    sub_180041C94(v4);
    v5 = v6;
    *v6 = off_1805AE518;
  }
  CurrentThreadId = GetCurrentThreadId();
  v8 = SHTaskPoolQueueTask(1LL, 0LL, CurrentThreadId, 1000LL, v5, a3);
  if ( v5 )
    (*(void (__fastcall **)(_QWORD *))(*v5 + 16LL))(v5);
  return v8;
}
