/*
 * XREFs of sub_180020FA0 @ 0x180020FA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001A904 @ 0x18001A904 (sub_18001A904.c)
 *     sub_1800210F8 @ 0x1800210F8 (sub_1800210F8.c)
 *     sub_180021150 @ 0x180021150 (sub_180021150.c)
 *     sub_180021374 @ 0x180021374 (sub_180021374.c)
 *     sub_18002146C @ 0x18002146C (sub_18002146C.c)
 *     sub_180021564 @ 0x180021564 (sub_180021564.c)
 *     sub_180079470 @ 0x180079470 (sub_180079470.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180440F84 @ 0x180440F84 (sub_180440F84.c)
 *     sub_1805874B4 @ 0x1805874B4 (sub_1805874B4.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180020FA0(__int64 a1)
{
  unsigned int v2; // ebx
  unsigned int v3; // ebp
  __int64 v4; // rsi
  unsigned int v6; // [rsp+20h] [rbp-38h] BYREF
  unsigned int v7; // [rsp+24h] [rbp-34h] BYREF
  __int64 v8; // [rsp+28h] [rbp-30h] BYREF

  v2 = 0;
  v6 = 0;
  v3 = 0;
  v7 = 0;
  v8 = 0LL;
  v4 = a1 - 224;
  if ( (int)sub_180079470(a1 - 224, 2LL, 0LL, &v8) >= 0 )
  {
    sub_1805874B4(v8, &v6, &v7);
    v2 = v6;
    v3 = v7;
  }
  sub_180021564(a1 + 48, *(_QWORD *)(a1 - 8), *(_QWORD *)(a1 + 40), v2);
  if ( (*(_BYTE *)(a1 + 72) & 1) != 0 && (*(_DWORD *)(a1 + 72) & 0x20000) != 0 )
  {
    sub_180440F84(a1 + 80, 0LL);
    *(_DWORD *)(a1 + 100) = 131074;
    *(_DWORD *)(a1 + 104) = 131074;
  }
  else
  {
    sub_18002146C(a1 + 80, *(_QWORD *)(a1 - 8), *(_QWORD *)(a1 + 40), v3);
  }
  sub_1800210F8(v4);
  sub_180021374(a1 + 48);
  if ( (*(_BYTE *)(a1 + 72) & 1) != 0 )
  {
    sub_180021374(a1 + 80);
    if ( (*(_BYTE *)(a1 + 104) & 1) != 0 )
      sub_180440F84(a1 + 80, 0LL);
  }
  sub_180021150(v4);
  *(_BYTE *)(a1 + 32) = 1;
  sub_18001A904(&v8);
  return 0LL;
}
