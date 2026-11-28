/*
 * XREFs of sub_18046AFB0 @ 0x18046AFB0
 * Callers:
 *     sub_18046A984 @ 0x18046A984 (sub_18046A984.c)
 * Callees:
 *     sub_1802404A4 @ 0x1802404A4 (sub_1802404A4.c)
 */

__int64 __fastcall sub_18046AFB0(__int64 a1)
{
  unsigned int v2; // esi
  const WCHAR *v3; // rcx
  DWORD FileAttributesW; // eax
  int v5; // edi
  const WCHAR *v6; // rbp
  PCWSTR *i; // rbx

  v2 = 2555907;
  if ( *(_DWORD *)(a1 + 168) != 4 && !*(_DWORD *)(a1 + 176) )
  {
    v3 = *(const WCHAR **)(a1 + 272);
    if ( v3 )
    {
      FileAttributesW = GetFileAttributesW(v3);
      if ( FileAttributesW != -1 )
      {
        v2 = -2147024713;
        if ( !*(_BYTE *)(a1 + 240)
          && ((unsigned __int8)FileAttributesW & (unsigned __int8)*(_DWORD *)(a1 + 224) & 6) == 6
          && !(unsigned int)sub_1802404A4() )
        {
          v5 = 0;
          v6 = (const WCHAR *)(a1 + 296);
          for ( i = (PCWSTR *)&off_1805FCA70; StrCmpIW(*i, v6); i += 2 )
          {
            if ( (unsigned int)++v5 >= 2 )
              return v2;
          }
          return *((unsigned int *)&off_1805FCA70 + 4 * v5 + 2);
        }
      }
    }
  }
  return v2;
}
