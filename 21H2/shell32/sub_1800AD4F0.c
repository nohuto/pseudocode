/*
 * XREFs of sub_1800AD4F0 @ 0x1800AD4F0
 * Callers:
 *     sub_1800658B8 @ 0x1800658B8 (sub_1800658B8.c)
 *     sub_180069E30 @ 0x180069E30 (sub_180069E30.c)
 *     sub_1800AAC74 @ 0x1800AAC74 (sub_1800AAC74.c)
 *     sub_180154770 @ 0x180154770 (sub_180154770.c)
 *     sub_180154780 @ 0x180154780 (sub_180154780.c)
 *     sub_180154790 @ 0x180154790 (sub_180154790.c)
 *     sub_1801547A0 @ 0x1801547A0 (sub_1801547A0.c)
 *     sub_1801547B0 @ 0x1801547B0 (sub_1801547B0.c)
 *     sub_1801547C0 @ 0x1801547C0 (sub_1801547C0.c)
 *     sub_1801547D0 @ 0x1801547D0 (sub_1801547D0.c)
 *     sub_1801547E0 @ 0x1801547E0 (sub_1801547E0.c)
 *     WOWShellExecute @ 0x1802052D0 (WOWShellExecute.c)
 * Callees:
 *     sub_1800AEBF8 @ 0x1800AEBF8 (sub_1800AEBF8.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

__int64 __fastcall sub_1800AD4F0(volatile signed __int32 *lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement(lpMem + 18);
  if ( !v2 && lpMem )
  {
    sub_1800AEBF8();
    sub_18011498C((LPVOID)lpMem);
  }
  return v2;
}
