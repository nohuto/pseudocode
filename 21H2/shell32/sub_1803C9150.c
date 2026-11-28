/*
 * XREFs of sub_1803C9150 @ 0x1803C9150
 * Callers:
 *     sub_1803C7E70 @ 0x1803C7E70 (sub_1803C7E70.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803C6E80 @ 0x1803C6E80 (sub_1803C6E80.c)
 *     sub_1803C8ED4 @ 0x1803C8ED4 (sub_1803C8ED4.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1803C9150(_DWORD *a1, __int64 *a2)
{
  LPVOID v4; // rax
  __int64 v5; // rbx
  int v6; // edi
  __int64 v8; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0LL;
  v8 = 0LL;
  v4 = sub_180114470(0x60uLL);
  v5 = 0LL;
  if ( v4 )
  {
    v5 = sub_1803C6E80((__int64)v4, a1);
    v8 = v5;
  }
  if ( v5 )
  {
    v6 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(v5 + 64) + 56LL))(*(_QWORD *)(v5 + 64), v5 + 76);
    if ( v6 >= 0 )
    {
      v8 = 0LL;
      *a2 = v5;
    }
  }
  else
  {
    v6 = -2147024882;
  }
  sub_1803C8ED4(&v8);
  return (unsigned int)v6;
}
