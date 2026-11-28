/*
 * XREFs of sub_18007B374 @ 0x18007B374
 * Callers:
 *     sub_18007B190 @ 0x18007B190 (sub_18007B190.c)
 *     ?getZName@UnDecorator@@CA?AVDName@@_N0@Z @ 0x18007B1E4 (-getZName@UnDecorator@@CA-AVDName@@_N0@Z.c)
 *     sub_1800BFE78 @ 0x1800BFE78 (sub_1800BFE78.c)
 *     sub_1804521C4 @ 0x1804521C4 (sub_1804521C4.c)
 *     sub_180453CD4 @ 0x180453CD4 (sub_180453CD4.c)
 *     sub_180454F2C @ 0x180454F2C (sub_180454F2C.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18007B374(__int64 a1)
{
  unsigned int v1; // ebx
  HWND hWnd; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0;
  if ( (*(int (__fastcall **)(_QWORD, HWND *))(**(_QWORD **)(a1 + 912) + 520LL))(*(_QWORD *)(a1 + 912), &hWnd) >= 0 )
    return (unsigned int)SendMessageW(hWnd, 0x1200u, 0LL, 0LL);
  return v1;
}
