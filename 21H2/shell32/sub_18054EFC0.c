/*
 * XREFs of sub_18054EFC0 @ 0x18054EFC0
 * Callers:
 *     <none>
 * Callees:
 *     ShellExecuteW @ 0x18010BA00 (ShellExecuteW.c)
 */

__int64 __fastcall sub_18054EFC0(__int64 a1, const WCHAR *a2)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( !a2 )
    return 2147942487LL;
  if ( *(_DWORD *)(a1 + 16) )
    return (unsigned int)-2147024891;
  else
    ShellExecuteW(0LL, 0LL, a2, 0LL, 0LL, 1);
  return v2;
}
