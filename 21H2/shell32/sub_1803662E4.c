/*
 * XREFs of sub_1803662E4 @ 0x1803662E4
 * Callers:
 *     sub_180367F20 @ 0x180367F20 (sub_180367F20.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180366FD4 @ 0x180366FD4 (sub_180366FD4.c)
 *     sub_180367458 @ 0x180367458 (sub_180367458.c)
 */

__int64 __fastcall sub_1803662E4(__int64 a1, __int64 a2, unsigned int a3, _DWORD *a4)
{
  int v7; // ebx
  __int64 v9; // [rsp+20h] [rbp-38h] BYREF

  *a4 = 0;
  v7 = sub_180366FD4(a1, a2, &riid, &v9);
  if ( v7 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, _DWORD *))(*(_QWORD *)v9 + 48LL))(v9, a3, a4);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  *a4 &= 0xFFFFFFCD;
  if ( (a3 & 0x1000000) != 0 )
    return (unsigned int)sub_180367458(a1);
  return (unsigned int)v7;
}
