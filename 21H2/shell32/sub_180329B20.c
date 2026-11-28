/*
 * XREFs of sub_180329B20 @ 0x180329B20
 * Callers:
 *     <none>
 * Callees:
 *     sub_180330B5C @ 0x180330B5C (sub_180330B5C.c)
 *     sub_1803348C0 @ 0x1803348C0 (sub_1803348C0.c)
 */

__int64 __fastcall sub_180329B20(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdi
  __int64 result; // rax

  if ( *(_DWORD *)(a3 + 12) == 1 )
  {
    if ( *(_DWORD *)(a3 + 16) == 1 )
    {
      v4 = a1 - 80;
      result = sub_180330B5C(a1 - 80);
      if ( !*(_DWORD *)(a3 + 20) && *(_WORD *)(a3 + 32) == 27 )
      {
        result = sub_1803348C0(v4);
        *(_BYTE *)(a3 + 8) = 1;
      }
    }
    else if ( !*(_DWORD *)(a3 + 16) && *(_DWORD *)(a3 + 20) == 5 )
    {
      return sub_180330B5C(a1 - 80);
    }
  }
  return result;
}
