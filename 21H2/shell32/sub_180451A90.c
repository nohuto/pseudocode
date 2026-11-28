/*
 * XREFs of sub_180451A90 @ 0x180451A90
 * Callers:
 *     sub_1800C01AC @ 0x1800C01AC (sub_1800C01AC.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18045091C @ 0x18045091C (sub_18045091C.c)
 */

__int64 __fastcall sub_180451A90(__int64 a1)
{
  unsigned int v2; // ebx
  unsigned int v3; // edi
  HWND hWnd; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  if ( (*(int (__fastcall **)(_QWORD, HWND *))(**(_QWORD **)(a1 + 912) + 520LL))(*(_QWORD *)(a1 + 912), &hWnd) >= 0 )
  {
    v3 = SendMessageW(hWnd, 0x1200u, 0LL, 0LL);
    if ( v3 )
    {
      do
        sub_18045091C(hWnd, v2++, 0);
      while ( v2 < v3 );
    }
  }
  return (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 912) + 224LL))(
           *(_QWORD *)(a1 + 912),
           0xFFFFFFFFLL);
}
