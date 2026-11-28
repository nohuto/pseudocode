/*
 * XREFs of ?GetBestSidePosition@@YGHHHHHHH@Z @ 0x69CB277D
 * Callers:
 *     ?FitTopBottom@@YGXPBUtagRECT@@0HPAU1@@Z @ 0x69CB2722 (-FitTopBottom@@YGXPBUtagRECT@@0HPAU1@@Z.c)
 * Callees:
 *     <none>
 */

int __userpurge GetBestSidePosition@<eax>(int a1@<edx>, int a2@<ecx>, int a3, int a4, int a5, int a6, int a7, int a8)
{
  int v8; // edi
  int v10; // eax
  int v11; // esi
  int i; // ecx
  bool v13; // sf

  v8 = 0;
  v10 = 0;
  v11 = 0;
  for ( i = 0; i < 2; ++i )
  {
    if ( v8 )
    {
      v10 = a2 - a3 - a6;
      v13 = v10 < 0;
    }
    else
    {
      v11 = a4 - a1 - a6;
      v13 = v11 < 0;
    }
    if ( !v13 )
      break;
    v8 ^= 1u;
  }
  if ( v10 > v11 || v8 && v10 == v11 )
    return a2 - a6;
  return a1;
}
