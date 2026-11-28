/*
 * XREFs of sub_1800224C0 @ 0x1800224C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180022420 @ 0x180022420 (sub_180022420.c)
 *     sub_180024178 @ 0x180024178 (sub_180024178.c)
 */

__int64 __fastcall sub_1800224C0(__int64 a1, const WCHAR *a2)
{
  unsigned int v3; // ebx

  v3 = 0;
  if ( !StrCmpICW(a2, L"PreviewPaneSizer_Visible") && sub_180022420(*(IUnknown **)(a1 - 8)) )
    return (unsigned int)sub_180024178(a1 - 224);
  return v3;
}
