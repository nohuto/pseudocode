/*
 * XREFs of sub_180368170 @ 0x180368170
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180366FD4 @ 0x180366FD4 (sub_180366FD4.c)
 */

__int64 __fastcall sub_180368170(__int64 a1, _WORD *a2, unsigned int a3, _DWORD *a4)
{
  int v6; // ebx
  __int64 v8; // [rsp+20h] [rbp-28h] BYREF

  v6 = sub_180366FD4(a1 - 48, a2, (__int64)&riid, (__int64)&v8);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, _DWORD *))(*(_QWORD *)v8 + 40LL))(v8, a3, a4 + 2);
    if ( v6 >= 0 )
      *a4 = 0;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v6;
}
