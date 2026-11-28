/*
 * XREFs of sub_180144D08 @ 0x180144D08
 * Callers:
 *     sub_180144B38 @ 0x180144B38 (sub_180144B38.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180144DE0 @ 0x180144DE0 (sub_180144DE0.c)
 *     sub_180144E58 @ 0x180144E58 (sub_180144E58.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180144D08(__int64 a1, __int64 a2)
{
  __int64 v4; // r8
  __int64 result; // rax
  _QWORD *v6; // rdx
  _QWORD v7[7]; // [rsp+20h] [rbp-58h] BYREF
  _QWORD *v8; // [rsp+58h] [rbp-20h]

  Concurrency::details::_TaskEventLogger::_LogScheduleTask((Concurrency::details::_TaskEventLogger *)(a1 + 352), 1);
  v4 = *(unsigned int *)(a2 + 36);
  if ( !*(_QWORD *)(a2 + 16) )
    return sub_180144E58(a1, a2, v4);
  if ( (_DWORD)v4 != -1 )
  {
    LODWORD(v4) = 16;
    *(_DWORD *)(a2 + 36) = 16;
  }
  v7[0] = off_1805CF078;
  v7[1] = a2;
  v8 = v7;
  result = sub_180144DE0(v7, (unsigned int)v4);
  if ( v8 )
  {
    v6 = v7;
    LOBYTE(v6) = v8 != v7;
    return (*(__int64 (__fastcall **)(_QWORD *, _QWORD *))(*v8 + 32LL))(v8, v6);
  }
  return result;
}
