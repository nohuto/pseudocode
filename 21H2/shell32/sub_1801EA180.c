/*
 * XREFs of sub_1801EA180 @ 0x1801EA180
 * Callers:
 *     sub_18003C7DC @ 0x18003C7DC (sub_18003C7DC.c)
 *     sub_18003D148 @ 0x18003D148 (sub_18003D148.c)
 *     sub_180051284 @ 0x180051284 (sub_180051284.c)
 *     sub_1800894FC @ 0x1800894FC (sub_1800894FC.c)
 *     sub_18009CEB0 @ 0x18009CEB0 (sub_18009CEB0.c)
 *     sub_1800A6110 @ 0x1800A6110 (sub_1800A6110.c)
 *     sub_18012961C @ 0x18012961C (sub_18012961C.c)
 *     sub_1801E9448 @ 0x1801E9448 (sub_1801E9448.c)
 *     sub_1801EA530 @ 0x1801EA530 (sub_1801EA530.c)
 *     sub_1801ECC2C @ 0x1801ECC2C (sub_1801ECC2C.c)
 *     sub_1801EF8B4 @ 0x1801EF8B4 (sub_1801EF8B4.c)
 *     sub_18020974C @ 0x18020974C (sub_18020974C.c)
 *     sub_180215778 @ 0x180215778 (sub_180215778.c)
 *     sub_180215864 @ 0x180215864 (sub_180215864.c)
 *     sub_180215970 @ 0x180215970 (sub_180215970.c)
 *     sub_1802415F0 @ 0x1802415F0 (sub_1802415F0.c)
 *     sub_180244634 @ 0x180244634 (sub_180244634.c)
 *     sub_18027F2C0 @ 0x18027F2C0 (sub_18027F2C0.c)
 *     sub_180283B9C @ 0x180283B9C (sub_180283B9C.c)
 *     sub_18028CC7C @ 0x18028CC7C (sub_18028CC7C.c)
 *     sub_18028CD28 @ 0x18028CD28 (sub_18028CD28.c)
 *     sub_18028E384 @ 0x18028E384 (sub_18028E384.c)
 *     sub_18028E490 @ 0x18028E490 (sub_18028E490.c)
 *     sub_1802B02B8 @ 0x1802B02B8 (sub_1802B02B8.c)
 *     sub_1802B19A0 @ 0x1802B19A0 (sub_1802B19A0.c)
 *     sub_18034863C @ 0x18034863C (sub_18034863C.c)
 *     sub_1803BCC20 @ 0x1803BCC20 (sub_1803BCC20.c)
 *     sub_180422D8C @ 0x180422D8C (sub_180422D8C.c)
 *     sub_18042394C @ 0x18042394C (sub_18042394C.c)
 *     sub_180467B90 @ 0x180467B90 (sub_180467B90.c)
 *     sub_1804954A8 @ 0x1804954A8 (sub_1804954A8.c)
 *     sub_18049A968 @ 0x18049A968 (sub_18049A968.c)
 *     sub_1804DB110 @ 0x1804DB110 (sub_1804DB110.c)
 *     sub_180513644 @ 0x180513644 (sub_180513644.c)
 *     sub_180514360 @ 0x180514360 (sub_180514360.c)
 *     sub_18059D608 @ 0x18059D608 (sub_18059D608.c)
 *     sub_18059E178 @ 0x18059E178 (sub_18059E178.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_1801E01AC @ 0x1801E01AC (sub_1801E01AC.c)
 */

bool __fastcall sub_1801EA180(__int64 a1, int a2, int *a3)
{
  int v3; // r9d
  int v4; // eax
  _BYTE v6[144]; // [rsp+20h] [rbp-A8h] BYREF

  v3 = *(_DWORD *)(a1 + 72);
  if ( v3 < 1 )
  {
    memset(v6, 0, sizeof(v6));
    sub_1801E01AC((__int64)v6);
  }
  v4 = *(_DWORD *)(a1 + 76);
  if ( v4 >= 0 )
  {
    *(_DWORD *)(a1 + 76) = a2;
    v4 = a2;
  }
  if ( a3 )
  {
    *a3 = v4;
    v3 = *(_DWORD *)(a1 + 72);
  }
  *(_DWORD *)(a1 + 72) = v3 - 1;
  return v3 == 1;
}
