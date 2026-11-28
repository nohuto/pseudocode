/*
 * XREFs of sub_18029B1BC @ 0x18029B1BC
 * Callers:
 *     sub_18029F7D0 @ 0x18029F7D0 (sub_18029F7D0.c)
 *     sub_1803BE8E0 @ 0x1803BE8E0 (sub_1803BE8E0.c)
 * Callees:
 *     sub_18053B014 @ 0x18053B014 (sub_18053B014.c)
 *     sub_18053B044 @ 0x18053B044 (sub_18053B044.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_18029B1BC(__int64 a1)
{
  sub_18053B044(a1 + 16);
  sub_18053B014(a1 + 24);
  *(_DWORD *)(a1 + 40) = 1;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)a1 = off_1805D9A38;
  *(_QWORD *)(a1 + 8) = off_1805D9AB8;
  *(_QWORD *)(a1 + 16) = off_1805D9A98;
  *(_QWORD *)(a1 + 24) = off_1805D9B58;
  return a1;
}
