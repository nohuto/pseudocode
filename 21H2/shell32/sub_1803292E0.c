/*
 * XREFs of sub_1803292E0 @ 0x1803292E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803267CC @ 0x1803267CC (sub_1803267CC.c)
 *     sub_1803319B8 @ 0x1803319B8 (sub_1803319B8.c)
 *     sub_180336C54 @ 0x180336C54 (sub_180336C54.c)
 *     sub_180337810 @ 0x180337810 (sub_180337810.c)
 *     sub_180338348 @ 0x180338348 (sub_180338348.c)
 *     sub_180338840 @ 0x180338840 (sub_180338840.c)
 *     sub_18033889C @ 0x18033889C (sub_18033889C.c)
 *     sub_18033914C @ 0x18033914C (sub_18033914C.c)
 *     sub_180339CFC @ 0x180339CFC (sub_180339CFC.c)
 *     sub_18033AB00 @ 0x18033AB00 (sub_18033AB00.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1803292E0(__int64 a1, __int64 a2)
{
  __int64 v3; // rdi
  __int64 v4; // rdx
  __int64 v5; // rdx
  __int64 v6; // rdx
  HWND v7; // rax
  _BYTE *v8; // rbx
  __int64 v10; // [rsp+30h] [rbp+8h] BYREF

  v3 = a1 - 56;
  v10 = a1 - 56;
  _InterlockedIncrement((volatile signed __int32 *)(a1 - 56 + 64));
  if ( !sub_1803267CC((__int64)&v10, a2, 6u) )
  {
    LOBYTE(v4) = 1;
    sub_180338348(v3, v4);
    LOBYTE(v5) = 1;
    sub_180338840(v3, v5);
    sub_18033889C(v3);
    LOBYTE(v6) = 1;
    sub_180337810(v3, v6);
    v7 = (HWND)sub_1803319B8(*(_QWORD *)(a1 + 96));
    SendMessageW(v7, 0x410u, 1uLL, 0LL);
    v8 = *(_BYTE **)(a1 + 120);
    v8[121] = 1;
    v8[2020] = 0;
    sub_180339CFC((int)v8);
    sub_18033914C(v8 + 880, 0LL);
    sub_180336C54(v8, v8[2021] != 0 ? 2 : 0);
    sub_18033AB00(v3);
  }
  return sub_18032BEE0(v10);
}
