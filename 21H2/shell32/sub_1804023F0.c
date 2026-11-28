/*
 * XREFs of sub_1804023F0 @ 0x1804023F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_18001C714 @ 0x18001C714 (sub_18001C714.c)
 *     sub_1803FB9E8 @ 0x1803FB9E8 (sub_1803FB9E8.c)
 *     sub_1803FE21C @ 0x1803FE21C (sub_1803FE21C.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_1804023F0(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  unsigned int v8; // ebx
  __int64 v10; // [rsp+20h] [rbp-40h] BYREF
  __int64 v11; // [rsp+28h] [rbp-38h] BYREF
  __int64 v12; // [rsp+30h] [rbp-30h] BYREF
  __int64 v13; // [rsp+38h] [rbp-28h] BYREF
  int v14; // [rsp+40h] [rbp-20h]
  __int64 v15; // [rsp+48h] [rbp-18h] BYREF
  __int64 v16; // [rsp+50h] [rbp-10h] BYREF

  v12 = a1;
  sub_18001C714(&v12);
  v11 = a3;
  sub_18001C714(&v11);
  v10 = a4;
  sub_18001C714(&v10);
  v13 = a1;
  sub_18001C714(&v13);
  v14 = a2;
  v15 = a3;
  sub_18001C714(&v15);
  v16 = a4;
  sub_18001C714(&v16);
  v8 = sub_1803FB9E8(*(_QWORD *)(a1 + 56), (__int64)&v13);
  sub_1803FE21C(&v13);
  sub_18001757C(&v10);
  sub_180018090(&v11);
  sub_18001757C(&v12);
  return v8;
}
