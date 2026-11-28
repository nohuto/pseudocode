/*
 * XREFs of sub_1804DFA18 @ 0x1804DFA18
 * Callers:
 *     sub_1800A6FE0 @ 0x1800A6FE0 (sub_1800A6FE0.c)
 * Callees:
 *     sub_1804DF150 @ 0x1804DF150 (sub_1804DF150.c)
 *     sub_1804DF390 @ 0x1804DF390 (sub_1804DF390.c)
 *     sub_1804DF548 @ 0x1804DF548 (sub_1804DF548.c)
 */

LRESULT __fastcall sub_1804DFA18(HWND a1, __int64 a2, HWND a3, void *lParam)
{
  LRESULT result; // rax
  HWND v5; // rdx

  if ( (_DWORD)a2 == 992 )
    return sub_1804DF548(a1, a2, a3, (LPARAM)lParam);
  if ( (_DWORD)a2 == 993 )
    return sub_1804DF7A4(a1, 0x3E1u, a3, (LPARAM)lParam);
  if ( (unsigned int)a2 <= 0x3E1 )
    return 0LL;
  if ( (unsigned int)a2 <= 0x3E3 )
    return sub_1804DF150(a1, qword_1807073F0, a2, (WPARAM)a3, (LPARAM)lParam, 0);
  if ( (_DWORD)a2 == 996 )
    return sub_1804DF548(a1, a2, a3, (LPARAM)lParam);
  if ( (_DWORD)a2 != 997 )
  {
    if ( (unsigned int)a2 > 0x3E7 )
    {
      if ( (_DWORD)a2 == 1000 )
        return sub_1804DF390(a1, a2, 0x3E8u, a3, lParam);
      return 0LL;
    }
    return sub_1804DF150(a1, qword_1807073F0, a2, (WPARAM)a3, (LPARAM)lParam, 0);
  }
  v5 = qword_1807073F0;
  result = 0LL;
  if ( a3 == qword_1807073F0 )
  {
    v5 = qword_1807073D8;
  }
  else if ( a3 != qword_1807073D8 )
  {
    return result;
  }
  return sub_1804DF150(a1, v5, 0x3E5u, (WPARAM)a3, (LPARAM)lParam, 0);
}
