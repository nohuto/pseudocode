/*
 * XREFs of ?EnumFormatEtc@CMVPTokenData@@UAGJKPAPAUIEnumFORMATETC@@@Z @ 0x69B392C0
 * Callers:
 *     <none>
 * Callees:
 *     _SHCreateStdEnumFmtEtc@12 @ 0x69A0FB70 (_SHCreateStdEnumFmtEtc@12.c)
 */

HRESULT __stdcall CMVPTokenData::EnumFormatEtc(CMVPTokenData *this, unsigned int a2, IEnumFORMATETC **ppenumFormatEtc)
{
  return SHCreateStdEnumFmtEtc(1u, &afmt, ppenumFormatEtc);
}
