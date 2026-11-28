/*
 * XREFs of sub_180350D90 @ 0x180350D90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_180350D90(__int64 a1, __int64 a2, IEnumFORMATETC **a3)
{
  return SHCreateStdEnumFmtEtc(1u, (const FORMATETC *)&word_180700D90, a3);
}
