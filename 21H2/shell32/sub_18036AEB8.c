/*
 * XREFs of sub_18036AEB8 @ 0x18036AEB8
 * Callers:
 *     sub_18036AF00 @ 0x18036AF00 (sub_18036AF00.c)
 *     sub_18036E48C @ 0x18036E48C (sub_18036E48C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18036AEB8(int a1)
{
  __int64 result; // rax
  int v2; // edx
  unsigned int v3; // r9d
  __int64 v4; // r8
  int v5; // r10d
  unsigned int v6; // ecx

  LODWORD(result) = -1;
  v2 = 256;
  if ( (a1 & 0x100) == 0 )
    v2 = a1;
  v3 = 0;
  v4 = 0LL;
  v5 = 1;
  do
  {
    v6 = v3;
    if ( v2 != v5 )
      v6 = result;
    ++v4;
    result = v6;
    ++v3;
    v5 = *((_DWORD *)&unk_1805F9710 + 10 * v4);
  }
  while ( v5 );
  return result;
}
