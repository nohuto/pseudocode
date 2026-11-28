/*
 * XREFs of sub_18047D6E0 @ 0x18047D6E0
 * Callers:
 *     sub_18047D568 @ 0x18047D568 (sub_18047D568.c)
 *     sub_18047D638 @ 0x18047D638 (sub_18047D638.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18047D6E0(__int64 a1)
{
  *(_QWORD *)(a1 + 40) = 1LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_DWORD *)(a1 + 64) = 0;
  *(_QWORD *)a1 = off_1805EC390;
  *(_QWORD *)(a1 + 8) = off_1805D9C20;
  *(_QWORD *)(a1 + 16) = off_1805D9CE8;
  *(_QWORD *)(a1 + 24) = off_1805D9CC8;
  *(_QWORD *)(a1 + 32) = off_1805D9C00;
  *(_DWORD *)(a1 + 48) = 2;
  *(_QWORD *)(a1 + 72) = GetKeyboardLayout(0);
  return a1;
}
