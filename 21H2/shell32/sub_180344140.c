/*
 * XREFs of sub_180344140 @ 0x180344140
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180344140(__int64 a1, int a2)
{
  _DWORD *v2; // r8
  __int64 result; // rax

  v2 = *(_DWORD **)(a1 + 24);
  result = 2147500037LL;
  if ( v2 )
  {
    *(_DWORD *)(a1 + 32) += a2;
    if ( *(_DWORD *)(a1 + 32) < *v2 )
    {
      return 0LL;
    }
    else
    {
      *(_DWORD *)(a1 + 32) = *v2;
      return 1LL;
    }
  }
  return result;
}
