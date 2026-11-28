/*
 * XREFs of sub_18037E094 @ 0x18037E094
 * Callers:
 *     sub_18037DF90 @ 0x18037DF90 (sub_18037DF90.c)
 * Callees:
 *     sub_1803878B0 @ 0x1803878B0 (sub_1803878B0.c)
 */

__int64 __fastcall sub_18037E094(int a1, int a2)
{
  unsigned int v2; // ebx
  unsigned int v4; // edi
  int v5; // esi
  unsigned int v7; // ecx
  __int16 v9; // [rsp+70h] [rbp+18h] BYREF

  v2 = 0;
  v4 = 0;
  v9 = 0;
  v5 = 0;
  do
  {
    if ( (int)sub_1803878B0(a1, a2, v5, 0, (__int64)&v9, 0LL, 0LL) < 0 )
      break;
    v7 = v4 + 1;
    if ( (v9 & 1) != 0 )
      v7 = v4;
    ++v5;
    v4 = v7;
  }
  while ( v7 < 2 );
  LOBYTE(v2) = v4 > 1;
  return v2;
}
