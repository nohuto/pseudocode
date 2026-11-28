/*
 * XREFs of sub_180401FD0 @ 0x180401FD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_18001C714 @ 0x18001C714 (sub_18001C714.c)
 *     sub_1803FBAB4 @ 0x1803FBAB4 (sub_1803FBAB4.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180401FD0(__int64 a1, __int64 a2)
{
  __int64 v5; // [rsp+20h] [rbp-10h] BYREF
  __int64 v6; // [rsp+28h] [rbp-8h] BYREF
  __int64 v7; // [rsp+40h] [rbp+10h] BYREF
  __int64 v8; // [rsp+48h] [rbp+18h] BYREF

  v8 = a1;
  sub_18001C714(&v8);
  v7 = a2;
  sub_18001C714(&v7);
  v5 = a1;
  sub_18001C714(&v5);
  v6 = a2;
  sub_18001C714(&v6);
  LODWORD(a2) = sub_1803FBAB4(*(_QWORD *)(a1 + 56), (__int64)&v5);
  sub_180018090(&v6);
  sub_18001757C(&v5);
  sub_180018090(&v7);
  sub_18001757C(&v8);
  return (unsigned int)a2;
}
