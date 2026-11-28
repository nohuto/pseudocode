/*
 * XREFs of sub_1805A5380 @ 0x1805A5380
 * Callers:
 *     <none>
 * Callees:
 *     sub_180060264 @ 0x180060264 (sub_180060264.c)
 */

__int64 __fastcall sub_1805A5380(__int64 a1)
{
  __int64 **v1; // rbx
  __int64 v2; // rcx
  char v3; // al

  v1 = *(__int64 ***)(a1 + 8);
  sub_180060264(*v1 + 28, *v1[1], 1);
  SetWindowTheme((HWND)*v1[1], L"Explorer", 0LL);
  v3 = UxTheme_132(v2);
  SendMessageW((HWND)*v1[1], 0x31Au, -(__int64)(v3 != 0) - 3, 3LL);
  return 0LL;
}
