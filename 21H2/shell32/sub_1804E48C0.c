/*
 * XREFs of sub_1804E48C0 @ 0x1804E48C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1804E48C0(__int64 a1, _QWORD *a2)
{
  __int64 result; // rax

  result = 2147942487LL;
  if ( *(_DWORD *)(a1 + 1128) )
    return 1LL;
  if ( a2 )
  {
    if ( *(_DWORD *)a2 == 8 )
    {
      *(_QWORD *)(a1 + 1096) = *a2;
      *(_DWORD *)(a1 + 1116) = 1;
      return 0LL;
    }
  }
  return result;
}
