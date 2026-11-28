/*
 * XREFs of sub_180525DF0 @ 0x180525DF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180525DF0(__int64 a1, int a2)
{
  __int64 result; // rax

  result = 0LL;
  if ( !*(_BYTE *)(a1 + 44) )
    return 2147500037LL;
  if ( *(_DWORD *)(a1 + 60) != a2 )
  {
    *(_DWORD *)(a1 + 60) = a2;
    return sub_18052622C(a1);
  }
  return result;
}
