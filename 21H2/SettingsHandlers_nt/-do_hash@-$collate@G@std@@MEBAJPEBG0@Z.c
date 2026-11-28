/*
 * XREFs of ?do_hash@?$collate@G@std@@MEBAJPEBG0@Z @ 0x1800C66E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall std::collate<unsigned short>::do_hash(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ecx
  unsigned __int64 v4; // r9
  unsigned __int64 v5; // r8
  int v6; // eax

  v3 = -2078137563;
  v4 = 0LL;
  v5 = 2 * ((a3 - a2) >> 1);
  if ( v5 )
  {
    do
    {
      v6 = *(unsigned __int8 *)(v4 + a2);
      ++v4;
      v3 = 435 * (v6 ^ v3);
    }
    while ( v4 < v5 );
  }
  return v3;
}
