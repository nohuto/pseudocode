/*
 * XREFs of _CStdEnumFmt_Clone@8 @ 0x69A0FA50
 * Callers:
 *     <none>
 * Callees:
 *     _SHCreateStdEnumFmtEtc@12 @ 0x69A0FB70 (_SHCreateStdEnumFmtEtc@12.c)
 */

HRESULT __stdcall CStdEnumFmt_Clone(int a1, IEnumFORMATETC **ppenumFormatEtc)
{
  return SHCreateStdEnumFmtEtc(*(_DWORD *)(a1 + 12), (const FORMATETC *)(a1 + 16), ppenumFormatEtc);
}
