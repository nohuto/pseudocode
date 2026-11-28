/*
 * XREFs of sub_180577AD0 @ 0x180577AD0
 * Callers:
 *     sub_180577540 @ 0x180577540 (sub_180577540.c)
 * Callees:
 *     <none>
 */

int sub_180577AD0()
{
  HWND Focus; // rax
  HWND v1; // rbx

  Focus = GetFocus();
  v1 = Focus;
  if ( Focus )
  {
    PostMessageW(Focus, 0x100u, 0x28uLL, 290455553LL);
    LODWORD(Focus) = PostMessageW(v1, 0x101u, 0x28uLL, 3511681025LL);
  }
  return (int)Focus;
}
