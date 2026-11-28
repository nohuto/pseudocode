/*
 * XREFs of sub_1800D004C @ 0x1800D004C
 * Callers:
 *     sub_1800CFF34 @ 0x1800CFF34 (sub_1800CFF34.c)
 * Callees:
 *     sub_1800BE99C @ 0x1800BE99C (sub_1800BE99C.c)
 *     sub_1800BEB30 @ 0x1800BEB30 (sub_1800BEB30.c)
 *     sub_1800D0110 @ 0x1800D0110 (sub_1800D0110.c)
 *     sub_1800D0154 @ 0x1800D0154 (sub_1800D0154.c)
 *     sub_1800D01A4 @ 0x1800D01A4 (sub_1800D01A4.c)
 *     sub_1800D4720 @ 0x1800D4720 (sub_1800D4720.c)
 *     sub_1800D6CC8 @ 0x1800D6CC8 (sub_1800D6CC8.c)
 */

UINT_PTR __fastcall sub_1800D004C(__int64 a1)
{
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 452));
  sub_1800D6CC8();
  *(_DWORD *)(a1 + 800) &= ~0x400u;
  sub_1800BE99C(a1);
  sub_1800D01A4(a1, 0LL);
  PostMessageW(*(HWND *)(a1 + 632), 0x4A4u, 0LL, 0LL);
  sub_1800D4720(a1);
  if ( !(unsigned int)sub_1800D0154(*(_QWORD *)(a1 + 1216), 0LL) )
    sub_1800BEB30(a1 + 328);
  if ( !*(_DWORD *)(a1 + 1132) )
  {
    *(_DWORD *)(a1 + 1132) = 1;
    sub_1800D0110(a1 + 320, 1LL);
  }
  return SetTimer(*(HWND *)(a1 + 632), 9uLL, 0x3E8u, 0LL);
}
