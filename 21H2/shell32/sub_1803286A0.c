/*
 * XREFs of sub_1803286A0 @ 0x1803286A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803267CC @ 0x1803267CC (sub_1803267CC.c)
 *     sub_1803319B8 @ 0x1803319B8 (sub_1803319B8.c)
 *     sub_180336C54 @ 0x180336C54 (sub_180336C54.c)
 *     sub_18033914C @ 0x18033914C (sub_18033914C.c)
 *     sub_1803399BC @ 0x1803399BC (sub_1803399BC.c)
 *     sub_180339CFC @ 0x180339CFC (sub_180339CFC.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1803286A0(__int64 a1, __int64 a2)
{
  HWND v3; // rax
  _BYTE *v4; // rbx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = a1 - 56;
  _InterlockedIncrement((volatile signed __int32 *)(a1 - 56 + 64));
  if ( !sub_1803267CC((__int64)&v6, a2, 6u) )
  {
    v3 = (HWND)sub_1803319B8(*(_QWORD *)(a1 + 96));
    SendMessageW(v3, 0x410u, 2uLL, 0LL);
    v4 = *(_BYTE **)(a1 + 120);
    v4[121] = 0;
    v4[2020] = 1;
    sub_180339CFC((int)v4);
    sub_1803399BC(v4);
    sub_18033914C(v4 + 880, 2LL);
    sub_180336C54(v4, v4[2021] != 0 ? 2 : 0);
  }
  return sub_18032BEE0(v6);
}
