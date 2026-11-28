/*
 * XREFs of sub_1803EF310 @ 0x1803EF310
 * Callers:
 *     sub_18015B560 @ 0x18015B560 (sub_18015B560.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803EF310(__int64 a1, const WCHAR *a2)
{
  int v4; // edi
  LPCWSTR *i; // rsi

  *(_DWORD *)(a1 + 196) = 0;
  if ( a2 )
  {
    v4 = 0;
    for ( i = (LPCWSTR *)off_1805FA560; StrCmpICW(*i, a2); ++i )
    {
      if ( (unsigned int)++v4 >= 5 )
        return sub_1803F0784(a1 - 48);
    }
    *(_DWORD *)(a1 + 196) = 1;
  }
  return sub_1803F0784(a1 - 48);
}
