/*
 * XREFs of sub_1804AF0D4 @ 0x1804AF0D4
 * Callers:
 *     sub_1804B0004 @ 0x1804B0004 (sub_1804B0004.c)
 * Callees:
 *     <none>
 */

HWND __fastcall sub_1804AF0D4(HWND a1)
{
  UINT i; // edx
  HWND result; // rax
  HWND v3; // rbx

  for ( i = 5; ; i = 2 )
  {
    result = GetWindow(a1, i);
    v3 = result;
    if ( !result )
      break;
    if ( (SendMessageW(result, 0x87u, 0LL, 0LL) & 0x100) == 0 )
      EnableWindow(v3, 0);
    a1 = v3;
  }
  return result;
}
