/*
 * XREFs of sub_180317AE0 @ 0x180317AE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180317AE0(__int64 a1, const WCHAR *a2)
{
  return StrCmpICW(a2, L".lnk") != 0 ? 0x80004005 : 0;
}
