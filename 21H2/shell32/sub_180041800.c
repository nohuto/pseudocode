/*
 * XREFs of sub_180041800 @ 0x180041800
 * Callers:
 *     <none>
 * Callees:
 *     sub_180041B5C @ 0x180041B5C (sub_180041B5C.c)
 *     sub_18005FD40 @ 0x18005FD40 (sub_18005FD40.c)
 *     sub_180060130 @ 0x180060130 (sub_180060130.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18037A3C0 @ 0x18037A3C0 (sub_18037A3C0.c)
 *     sub_18037A968 @ 0x18037A968 (sub_18037A968.c)
 */

__int64 __fastcall sub_180041800(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  __int64 v4; // rbx
  __int64 *v5; // rax
  __int64 v6; // rdi
  DWORD CurrentThreadId; // eax
  int v8; // esi
  _QWORD v10[3]; // [rsp+30h] [rbp-18h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v12; // [rsp+50h] [rbp+8h] BYREF

  *a4 = 0;
  v4 = a1 - 8;
  if ( a1 != 8 )
    sub_18037A968(a1 - 8);
  v10[0] = v4;
  if ( v4 )
    sub_18037A3C0(v4);
  v10[1] = v4;
  v5 = (__int64 *)sub_180041B5C(&v12, v10);
  v6 = *v5;
  *v5 = 0LL;
  if ( v12 )
  {
    v12 = 0LL;
    sub_18005FD40();
  }
  CurrentThreadId = GetCurrentThreadId();
  v8 = SHTaskPoolQueueTask(3LL, 0LL, CurrentThreadId, 0LL, v6, 0LL);
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  if ( v10[0] )
    ((void (*)(void))sub_180060130)();
  if ( v8 < 0 )
    sub_1800D1940(retaddr, 203LL, "shell\\shell32\\reminder.cpp", (unsigned int)v8);
  if ( v4 )
    sub_180060130(v4);
  return (unsigned int)v8;
}
