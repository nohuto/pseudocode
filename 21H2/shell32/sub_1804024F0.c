/*
 * XREFs of sub_1804024F0 @ 0x1804024F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_18001C714 @ 0x18001C714 (sub_18001C714.c)
 *     sub_1803FBB80 @ 0x1803FBB80 (sub_1803FBB80.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1804024F0(__int64 a1, int a2, __int64 a3)
{
  unsigned int v6; // ebx
  __int64 v8; // [rsp+20h] [rbp-30h] BYREF
  __int64 v9; // [rsp+28h] [rbp-28h] BYREF
  __int64 v10; // [rsp+30h] [rbp-20h] BYREF
  int v11; // [rsp+38h] [rbp-18h]
  __int64 v12[2]; // [rsp+40h] [rbp-10h] BYREF

  v9 = a1;
  sub_18001C714(&v9);
  v8 = a3;
  sub_18001C714(&v8);
  v10 = a1;
  sub_18001C714(&v10);
  v11 = a2;
  v12[0] = a3;
  sub_18001C714(v12);
  v6 = sub_1803FBB80(*(_QWORD *)(a1 + 56), (__int64)&v10);
  sub_180018090(v12);
  sub_18001757C(&v10);
  sub_180018090(&v8);
  sub_18001757C(&v9);
  return v6;
}
