/*
 * XREFs of sub_180575340 @ 0x180575340
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004E784 @ 0x18004E784 (sub_18004E784.c)
 */

__int64 __fastcall sub_180575340(__int64 a1, int a2)
{
  WPARAM v2; // rdi
  __int64 result; // rax
  HWND v5; // rcx

  v2 = a2;
  result = sub_18004E784(a1, a2, 4u);
  if ( (_DWORD)result )
  {
    v5 = *(HWND *)(a1 + 296);
    if ( v5 )
    {
      PostMessageW(v5, 0x111u, v2, 0LL);
      return 0LL;
    }
  }
  return result;
}
