/*
 * XREFs of sub_18052963C @ 0x18052963C
 * Callers:
 *     sub_180529170 @ 0x180529170 (sub_180529170.c)
 *     sub_180529250 @ 0x180529250 (sub_180529250.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18052963C(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  char v4; // cl
  char v5; // al

  result = (unsigned int)(*(_DWORD *)(a2 + 16) - *(_DWORD *)(a3 + 16));
  if ( !(_DWORD)result )
  {
    v4 = *(_BYTE *)(a2 + 8);
    v5 = *(_BYTE *)(a3 + 8);
    if ( v4 == v5 && (v4 = *(_BYTE *)(a2 + 9), v5 = *(_BYTE *)(a3 + 9), v4 == v5) )
    {
      return (unsigned int)(*(_DWORD *)(a2 + 12) - *(_DWORD *)(a3 + 12));
    }
    else if ( !v4 || v5 )
    {
      return 1LL;
    }
    else
    {
      return 0xFFFFFFFFLL;
    }
  }
  return result;
}
