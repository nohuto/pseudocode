/*
 * XREFs of __tailMerge_ws2_32_dll @ 0x6997D591
 * Callers:
 *     __imp_load__WSAStartup@8 @ 0x6997D587 (__imp_load__WSAStartup@8.c)
 *     __imp_load__socket@12 @ 0x6997D5A2 (__imp_load__socket@12.c)
 *     __imp_load__closesocket@4 @ 0x6997D5AC (__imp_load__closesocket@4.c)
 *     __imp_load__WSACleanup@0 @ 0x6997D5B6 (__imp_load__WSACleanup@0.c)
 *     __imp_load__setsockopt@20 @ 0x6997D60D (__imp_load__setsockopt@20.c)
 *     __imp_load__sendto@24 @ 0x6997D621 (__imp_load__sendto@24.c)
 *     __imp_load__WSAGetLastError@0 @ 0x6997D62B (__imp_load__WSAGetLastError@0.c)
 * Callees:
 *     ___delayLoadHelper2@8 @ 0x6995CFBD (___delayLoadHelper2@8.c)
 */

int __usercall _tailMerge_ws2_32_dll@<eax>(int a1@<eax>, int a2@<edx>, int a3@<ecx>)
{
  int (__fastcall *Helper2)(int, int); // eax

  Helper2 = (int (__fastcall *)(int, int))__delayLoadHelper2((int)&_DELAY_IMPORT_DESCRIPTOR_WS2_32_dll, a1);
  return Helper2(a3, a2);
}
