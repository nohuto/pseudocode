/*
 * XREFs of sub_180242934 @ 0x180242934
 * Callers:
 *     sub_180241D84 @ 0x180241D84 (sub_180241D84.c)
 *     sub_180242680 @ 0x180242680 (sub_180242680.c)
 *     sub_180244A5C @ 0x180244A5C (sub_180244A5C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180242934(HWND hWnd, __int64 a2)
{
  __int64 v4; // rbx
  int v5; // eax
  unsigned int v6; // eax

  v4 = 0LL;
  v5 = SendMessageW(hWnd, 0x147u, 0LL, 0LL);
  if ( v5 != -1 )
  {
    v6 = SendMessageW(hWnd, 0x150u, v5, 0LL);
    if ( v6 != -1 )
      return *(_QWORD *)(a2 + 848) + 208LL * v6;
  }
  return v4;
}
