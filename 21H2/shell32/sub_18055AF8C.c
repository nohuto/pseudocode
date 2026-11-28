/*
 * XREFs of sub_18055AF8C @ 0x18055AF8C
 * Callers:
 *     sub_18055A610 @ 0x18055A610 (sub_18055A610.c)
 * Callees:
 *     <none>
 */

HWND __fastcall sub_18055AF8C(HWND hWnd)
{
  HWND v1; // rdi
  HWND Ancestor; // rbx
  DWORD i; // esi

  v1 = hWnd;
  Ancestor = GetAncestor(hWnd, 1u);
  for ( i = GetWindowThreadProcessId(v1, 0LL); Ancestor; Ancestor = GetAncestor(Ancestor, 1u) )
  {
    if ( i != GetWindowThreadProcessId(Ancestor, 0LL) )
      break;
    v1 = Ancestor;
  }
  return v1;
}
