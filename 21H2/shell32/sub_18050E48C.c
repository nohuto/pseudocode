/*
 * XREFs of sub_18050E48C @ 0x18050E48C
 * Callers:
 *     sub_18050DEB4 @ 0x18050DEB4 (sub_18050DEB4.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

int __fastcall sub_18050E48C(__int64 a1)
{
  int result; // eax
  __int64 v3; // rsi
  void (__fastcall *v4)(__int64, LRESULT); // rbx
  LRESULT v5; // rax
  HWND v6; // rbx
  HWND Parent; // rax
  tagPOINT Point; // [rsp+20h] [rbp-28h] BYREF

  GetCursorPos(&Point);
  result = ScreenToClient(*(HWND *)(a1 + 8), &Point);
  v3 = *(_QWORD *)(a1 + 16);
  if ( v3 )
  {
    v4 = *(void (__fastcall **)(__int64, LRESULT))(*(_QWORD *)v3 + 40LL);
    v5 = SendMessageW(*(HWND *)(a1 + 8), 0x1111u, 0LL, (LPARAM)&Point);
    v4(v3, v5);
    v6 = *(HWND *)a1;
    Parent = GetParent(*(HWND *)a1);
    result = SendMessageW(Parent, 0x468u, (WPARAM)v6, 0LL);
    *(_DWORD *)(a1 + 32) = 1;
  }
  return result;
}
