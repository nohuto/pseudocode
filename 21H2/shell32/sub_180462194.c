/*
 * XREFs of sub_180462194 @ 0x180462194
 * Callers:
 *     sub_180469918 @ 0x180469918 (sub_180469918.c)
 * Callees:
 *     sub_18005FD40 @ 0x18005FD40 (sub_18005FD40.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180462044 @ 0x180462044 (sub_180462044.c)
 */

__int64 __fastcall sub_180462194(__int64 a1, _QWORD *a2)
{
  __int64 *v2; // rax
  __int64 v3; // rbx
  __int64 v4; // rcx
  DWORD CurrentThreadId; // eax
  unsigned int v6; // edi
  __int64 v8; // [rsp+50h] [rbp+18h] BYREF

  v2 = sub_180462044(&v8, a2);
  v3 = *v2;
  *v2 = 0LL;
  v4 = v8;
  if ( v8 )
  {
    v8 = 0LL;
    sub_18005FD40(v4);
  }
  CurrentThreadId = GetCurrentThreadId();
  v6 = SHTaskPoolQueueTask(0LL, 0LL, CurrentThreadId, 0LL, v3, 0LL);
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  return v6;
}
