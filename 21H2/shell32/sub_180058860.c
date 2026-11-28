/*
 * XREFs of sub_180058860 @ 0x180058860
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18045A1FC @ 0x18045A1FC (sub_18045A1FC.c)
 *     sub_18045A3E8 @ 0x18045A3E8 (sub_18045A3E8.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180058860(__int64 a1, unsigned int a2, __int64 a3)
{
  LPARAM lParam[3]; // [rsp+30h] [rbp-48h] BYREF
  unsigned int v8; // [rsp+48h] [rbp-30h]

  if ( GetCurrentThreadId() == *(_DWORD *)(a1 + 24) )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD, __int64, _QWORD))(**(_QWORD **)(a1 + 32) + 24LL))(
      *(_QWORD *)(a1 + 32),
      a2,
      a3,
      0LL);
  }
  else
  {
    sub_18045A1FC(lParam, *(_QWORD *)(a1 + 32), a3);
    lParam[0] = (LPARAM)&off_1805CD5E8;
    v8 = a2;
    SendMessageW(*(HWND *)(a1 + 16), 0x4ACu, 0LL, (LPARAM)lParam);
    sub_18045A3E8(lParam);
  }
  return 0LL;
}
