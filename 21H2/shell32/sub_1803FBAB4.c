/*
 * XREFs of sub_1803FBAB4 @ 0x1803FBAB4
 * Callers:
 *     sub_180401FD0 @ 0x180401FD0 (sub_180401FD0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803FD7B0 @ 0x1803FD7B0 (sub_1803FD7B0.c)
 */

__int64 __fastcall sub_1803FBAB4(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  LPVOID v5; // rax
  __int64 v6; // rdi
  unsigned int v7; // ebx

  v4 = 0LL;
  v5 = sub_180114470(0x20uLL);
  v6 = 0LL;
  if ( v5 )
  {
    v4 = sub_1803FD7B0(v5, a2);
    v6 = v4;
  }
  if ( v6 )
    v7 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 24LL))(a1, v4);
  else
    v7 = -2147024882;
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  return v7;
}
