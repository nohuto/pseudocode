/*
 * XREFs of sub_18006DDA0 @ 0x18006DDA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002033C @ 0x18002033C (sub_18002033C.c)
 *     sub_180022420 @ 0x180022420 (sub_180022420.c)
 *     sub_180430288 @ 0x180430288 (sub_180430288.c)
 */

__int64 __fastcall sub_18006DDA0(__int64 a1, const WCHAR *a2)
{
  __int64 v4; // rdx

  if ( !StrCmpICW(a2, L"PreviewPaneSizer_Visible") )
  {
    if ( sub_180022420(*(IUnknown **)(a1 - 8)) )
    {
      sub_18002033C(a1 - 224);
    }
    else
    {
      v4 = *(_QWORD *)(a1 + 32);
      if ( v4 )
        sub_180430288(a1 - 224, v4, 2LL);
    }
  }
  return 0LL;
}
