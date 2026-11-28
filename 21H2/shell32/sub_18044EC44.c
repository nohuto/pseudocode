/*
 * XREFs of sub_18044EC44 @ 0x18044EC44
 * Callers:
 *     sub_18044E12C @ 0x18044E12C (sub_18044E12C.c)
 *     sub_18044E1F0 @ 0x18044E1F0 (sub_18044E1F0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18044EC44(__int64 a1, int a2, int a3)
{
  int v4; // r9d
  __int64 i; // r11
  int v6; // ecx
  int v7; // ecx

  v4 = 2 * a3;
  if ( a2 > 0 )
  {
    for ( i = 0LL; i < a2; ++i )
    {
      v6 = *(_DWORD *)(a1 + 4 * i) / a3;
      if ( v6 <= 0 )
        v6 = 1;
      v7 = *(_DWORD *)(a1 + 4 * i) % a3 / v6 + a3;
      if ( v7 >= v4 )
        v7 = v4;
      v4 = v7;
    }
  }
  return (unsigned int)v4;
}
