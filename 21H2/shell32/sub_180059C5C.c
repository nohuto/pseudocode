/*
 * XREFs of sub_180059C5C @ 0x180059C5C
 * Callers:
 *     sub_180059A10 @ 0x180059A10 (sub_180059A10.c)
 *     sub_180059B00 @ 0x180059B00 (sub_180059B00.c)
 * Callees:
 *     sub_180048740 @ 0x180048740 (sub_180048740.c)
 *     sub_180059CC0 @ 0x180059CC0 (sub_180059CC0.c)
 *     sub_180059D20 @ 0x180059D20 (sub_180059D20.c)
 */

__int64 __fastcall sub_180059C5C(__int64 a1, const WCHAR *a2)
{
  HWND v3; // rcx

  sub_180048740((volatile __int64 *)(a1 + 24), a2);
  v3 = *(HWND *)(a1 + 16);
  if ( v3 )
  {
    SendMessageW(v3, 0x200Bu, 0LL, *(_QWORD *)(a1 + 24));
    sub_180059D20(a1);
    sub_180059CC0(a1);
  }
  return 0LL;
}
