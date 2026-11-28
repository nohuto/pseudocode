/*
 * XREFs of sub_18045AE50 @ 0x18045AE50
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18045A2C8 @ 0x18045A2C8 (sub_18045A2C8.c)
 *     sub_18045A48C @ 0x18045A48C (sub_18045A48C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18045AE50(__int64 a1, __int64 a2, __int64 a3)
{
  LPARAM lParam[4]; // [rsp+20h] [rbp-48h] BYREF

  if ( GetCurrentThreadId() == *(_DWORD *)(a1 + 24) )
  {
    (*(void (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 32) + 72LL))(*(_QWORD *)(a1 + 32), a2, a3);
  }
  else
  {
    sub_18045A2C8(lParam, *(_QWORD *)(a1 + 32), a2, a3);
    SendMessageW(*(HWND *)(a1 + 16), 0x4ACu, 0LL, (LPARAM)lParam);
    sub_18045A48C((__int64)lParam);
  }
  return 0LL;
}
