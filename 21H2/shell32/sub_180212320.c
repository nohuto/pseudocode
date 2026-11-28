/*
 * XREFs of sub_180212320 @ 0x180212320
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180212320(__int64 a1)
{
  __int64 result; // rax
  __int64 v2; // r8

  result = 2147500037LL;
  if ( *(_DWORD *)(a1 + 12) < 0x103u )
  {
    result = 0LL;
    *(_WORD *)(a1 + 2LL * *(int *)(a1 + 12) + 16) = 32;
    v2 = *(int *)(a1 + 12);
    *(_DWORD *)(a1 + 12) = v2 + 1;
    *(_WORD *)(a1 + 2 * v2 + 18) = 0;
  }
  return result;
}
