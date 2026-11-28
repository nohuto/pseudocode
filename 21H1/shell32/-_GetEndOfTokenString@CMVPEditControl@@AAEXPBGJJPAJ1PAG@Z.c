/*
 * XREFs of ?_GetEndOfTokenString@CMVPEditControl@@AAEXPBGJJPAJ1PAG@Z @ 0x69B3BB83
 * Callers:
 *     ?PreCreate@CMVPEditControl@@UAGJXZ @ 0x69B3A280 (-PreCreate@CMVPEditControl@@UAGJXZ.c)
 *     ?_GetCurrentSegmentRange@CMVPEditControl@@AAEJPAU_charrange@@H@Z @ 0x69B3B9D1 (-_GetCurrentSegmentRange@CMVPEditControl@@AAEJPAU_charrange@@H@Z.c)
 *     ?_GetNextSegment@CMVPEditControl@@AAEHPBGPAU_charrange@@@Z @ 0x69B3BD18 (-_GetNextSegment@CMVPEditControl@@AAEHPBGPAU_charrange@@@Z.c)
 *     ?_GetStartOfLastSegment@CMVPEditControl@@AAEXPBGJJPAJ@Z @ 0x69B3BE74 (-_GetStartOfLastSegment@CMVPEditControl@@AAEXPBGJJPAJ@Z.c)
 *     ?_TokenizeSelection@CMVPEditControl@@AAEJPAJPAU_charrange@@@Z @ 0x69B3E60A (-_TokenizeSelection@CMVPEditControl@@AAEJPAJPAU_charrange@@@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall CMVPEditControl::_GetEndOfTokenString(
        PCWSTR *this,
        const unsigned __int16 *a2,
        int a3,
        int a4,
        int *a5,
        int *a6,
        unsigned __int16 *a7)
{
  PWSTR v7; // eax
  int v8; // ebx
  int v9; // esi
  unsigned __int16 v10; // cx
  WCHAR *v12; // [esp+10h] [ebp-4h]

  v7 = StrPBrkW(&a2[a3], this[65]);
  v12 = v7;
  if ( !v7 || v7 >= &a2[a4] )
  {
    v8 = a4;
    v7 = (PWSTR)this[65];
LABEL_7:
    v9 = a4;
    goto LABEL_8;
  }
  v8 = v7 - a2;
  v9 = v8 + 1;
  if ( a2[v8 + 1] )
  {
    v9 += StrSpnW(&a2[v8 + 1], L" ");
    v7 = v12;
    if ( v9 >= a4 )
      goto LABEL_7;
  }
LABEL_8:
  v10 = *v7;
  if ( a5 )
    *a5 = v8;
  if ( a6 )
    *a6 = v9;
  if ( a7 )
    *a7 = v10;
}
