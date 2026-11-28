/*
 * XREFs of sub_180048880 @ 0x180048880
 * Callers:
 *     sub_18000C7F8 @ 0x18000C7F8 (sub_18000C7F8.c)
 *     sub_180018454 @ 0x180018454 (sub_180018454.c)
 *     sub_1800343EC @ 0x1800343EC (sub_1800343EC.c)
 *     sub_18003D340 @ 0x18003D340 (sub_18003D340.c)
 *     sub_180048220 @ 0x180048220 (sub_180048220.c)
 *     sub_1800482F4 @ 0x1800482F4 (sub_1800482F4.c)
 *     sub_1801E5574 @ 0x1801E5574 (sub_1801E5574.c)
 *     sub_1802A2F20 @ 0x1802A2F20 (sub_1802A2F20.c)
 *     sub_1802A5A68 @ 0x1802A5A68 (sub_1802A5A68.c)
 *     sub_1802C2A88 @ 0x1802C2A88 (sub_1802C2A88.c)
 *     sub_1802CB65C @ 0x1802CB65C (sub_1802CB65C.c)
 *     sub_1803C5180 @ 0x1803C5180 (sub_1803C5180.c)
 *     sub_18040A7C4 @ 0x18040A7C4 (sub_18040A7C4.c)
 *     sub_18043F1F8 @ 0x18043F1F8 (sub_18043F1F8.c)
 *     sub_18043F2D0 @ 0x18043F2D0 (sub_18043F2D0.c)
 *     sub_1804856A4 @ 0x1804856A4 (sub_1804856A4.c)
 *     sub_1804BA99C @ 0x1804BA99C (sub_1804BA99C.c)
 *     sub_1804BC230 @ 0x1804BC230 (sub_1804BC230.c)
 *     sub_180503894 @ 0x180503894 (sub_180503894.c)
 *     sub_1805297F0 @ 0x1805297F0 (sub_1805297F0.c)
 *     sub_1805A4B24 @ 0x1805A4B24 (sub_1805A4B24.c)
 *     sub_1805A4BFC @ 0x1805A4BFC (sub_1805A4BFC.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180048880(__int64 a1, __int64 a2, void *a3, SIZE_T a4, _QWORD *a5)
{
  LPVOID v6; // rax
  LPVOID v7; // rbx
  unsigned __int64 v8; // rbx
  LPMALLOC ppMalloc; // [rsp+20h] [rbp-18h] BYREF

  v6 = CoTaskMemRealloc(a3, a4);
  *a5 = v6;
  v7 = v6;
  if ( !v6 )
    return 2147942414LL;
  if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
  {
    v8 = ((__int64 (__fastcall *)(LPMALLOC, LPVOID))ppMalloc->lpVtbl[2].QueryInterface)(ppMalloc, v7);
    ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
    if ( v8 > a4 )
      memset((void *)(a4 + *a5), 0, v8 - a4);
  }
  return 0LL;
}
