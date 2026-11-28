/*
 * XREFs of sub_180022520 @ 0x180022520
 * Callers:
 *     <none>
 * Callees:
 *     sub_180022378 @ 0x180022378 (sub_180022378.c)
 *     sub_180022420 @ 0x180022420 (sub_180022420.c)
 *     sub_180022584 @ 0x180022584 (sub_180022584.c)
 */

__int64 __fastcall sub_180022520(__int64 a1, const WCHAR *a2)
{
  int v4; // eax

  if ( *(_DWORD *)(a1 + 72) )
  {
    if ( StrCmpICW(a2, L"ReadingPaneSizer_Visible") || !*(_DWORD *)(a1 + 40) )
      return 0LL;
    v4 = sub_180022584(*(_QWORD *)(a1 - 16));
  }
  else
  {
    if ( StrCmpICW(a2, L"PreviewPaneSizer_Visible") || !*(_DWORD *)(a1 + 40) )
      return 0LL;
    v4 = sub_180022420(*(IUnknown **)(a1 - 16));
  }
  if ( v4 )
  {
    sub_180022378(a1 - 232, 0, 1);
    *(_DWORD *)(a1 + 40) = 0;
  }
  return 0LL;
}
