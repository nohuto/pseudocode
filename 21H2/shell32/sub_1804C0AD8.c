/*
 * XREFs of sub_1804C0AD8 @ 0x1804C0AD8
 * Callers:
 *     sub_1804BFAF0 @ 0x1804BFAF0 (sub_1804BFAF0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804BEB74 @ 0x1804BEB74 (sub_1804BEB74.c)
 *     sub_1804C0A54 @ 0x1804C0A54 (sub_1804C0A54.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804C0AD8(_DWORD *a1, __int64 *a2)
{
  LPVOID v4; // rax
  __int64 v5; // rbx
  int v6; // edi
  __int64 v8; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0LL;
  v8 = 0LL;
  v4 = sub_180114470(0x40uLL);
  v5 = 0LL;
  if ( v4 )
  {
    v5 = sub_1804BEB74((__int64)v4, a1);
    v8 = v5;
  }
  if ( v5 )
  {
    v6 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(v5 + 32) + 56LL))(*(_QWORD *)(v5 + 32), v5 + 44);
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
  sub_1804C0A54(&v8);
  return (unsigned int)v6;
}
