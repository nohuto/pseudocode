/*
 * XREFs of sub_1803F5C70 @ 0x1803F5C70
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803F5190 @ 0x1803F5190 (sub_1803F5190.c)
 */

__int64 __fastcall sub_1803F5C70(__int64 a1, int a2, const WCHAR *a3, unsigned int a4)
{
  __int64 result; // rax

  result = 2147549183LL;
  if ( *(_DWORD *)(a1 + 140) )
  {
    if ( !*(_DWORD *)(a1 + 136) )
      return sub_1803F5190(a1 - 32, a2, a3, a4);
  }
  return result;
}
