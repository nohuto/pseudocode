/*
 * XREFs of sub_1800D76A0 @ 0x1800D76A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800D6F7C @ 0x1800D6F7C (sub_1800D6F7C.c)
 *     sub_1800D7F74 @ 0x1800D7F74 (sub_1800D7F74.c)
 */

__int64 __fastcall sub_1800D76A0(__int64 a1, const WCHAR *a2)
{
  if ( StrCmpICW(a2, L"NoFolderBand") && StrCmpICW(a2, L"RibbonVisible") && StrCmpICW(a2, L"SettingsChanged") )
  {
    if ( !StrCmpICW(a2, L"ReadingPaneSizer_Visible") )
      sub_1800D6F7C((IUnknown **)(a1 - 224));
  }
  else
  {
    sub_1800D7F74(a1 - 224, 0LL);
  }
  return 0LL;
}
