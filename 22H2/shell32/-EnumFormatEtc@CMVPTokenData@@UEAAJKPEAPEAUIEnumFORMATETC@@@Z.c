/*
 * XREFs of ?EnumFormatEtc@CMVPTokenData@@UEAAJKPEAPEAUIEnumFORMATETC@@@Z @ 0x18034F8E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CMVPTokenData::EnumFormatEtc(CMVPTokenData *this, __int64 a2, struct IEnumFORMATETC **a3)
{
  return SHCreateStdEnumFmtEtc(1u, (const FORMATETC *)&word_1806FFD80, a3);
}
