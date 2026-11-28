/*
 * XREFs of sub_18002FA90 @ 0x18002FA90
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002185C @ 0x18002185C (sub_18002185C.c)
 *     sub_180023FA0 @ 0x180023FA0 (sub_180023FA0.c)
 */

__int64 __fastcall sub_18002FA90(__int64 a1, const WCHAR *a2)
{
  if ( StrCmpICW(a2, L"StatusBar_Visible") )
  {
    if ( !StrCmpICW(a2, L"SettingsChanged") )
      sub_18002185C(a1 - 224);
  }
  else
  {
    sub_180023FA0((IUnknown **)(a1 - 224), 0);
  }
  return 0LL;
}
