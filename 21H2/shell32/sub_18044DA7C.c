/*
 * XREFs of sub_18044DA7C @ 0x18044DA7C
 * Callers:
 *     sub_18044E12C @ 0x18044E12C (sub_18044E12C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18044DA7C(__int64 a1, int a2, int a3)
{
  unsigned int v3; // r9d
  __int64 v4; // r10
  int v5; // eax

  v3 = 0;
  if ( a2 > 0 )
  {
    v4 = 0LL;
    do
    {
      v5 = *(_DWORD *)(a1 + 4 * v4++);
      v3 += v5 % a3;
    }
    while ( v4 < a2 );
  }
  return v3;
}
