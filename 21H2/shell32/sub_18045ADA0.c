/*
 * XREFs of sub_18045ADA0 @ 0x18045ADA0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18045A248 @ 0x18045A248 (sub_18045A248.c)
 *     sub_18045A42C @ 0x18045A42C (sub_18045A42C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18045ADA0(__int64 a1, __int64 a2, __int64 a3)
{
  LPARAM lParam[4]; // [rsp+20h] [rbp-48h] BYREF

  if ( GetCurrentThreadId() == *(_DWORD *)(a1 + 24) )
  {
    (*(void (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 32) + 64LL))(*(_QWORD *)(a1 + 32), a2, a3);
  }
  else
  {
    sub_18045A248(lParam, *(_QWORD *)(a1 + 32), a2, a3);
    SendMessageW(*(HWND *)(a1 + 16), 0x4ACu, 0LL, (LPARAM)lParam);
    sub_18045A42C((__int64)lParam);
  }
  return 0LL;
}
