/*
 * XREFs of ?_ExtractW@CDrvExtIconBase@@UAEJPBGIPAPAUHICON__@@1I@Z @ 0x69AC60F0
 * Callers:
 *     <none>
 * Callees:
 *     _SHDefExtractIconW@24 @ 0x69920FD0 (_SHDefExtractIconW@24.c)
 */

HRESULT __thiscall CDrvExtIconBase::_ExtractW(
        CDrvExtIconBase *this,
        LPCWSTR pszIconFile,
        unsigned int iIndex,
        HICON *phiconLarge,
        HICON *phiconSmall,
        UINT nIconSize)
{
  return SHDefExtractIconW(pszIconFile, iIndex, 4u, phiconLarge, phiconSmall, nIconSize);
}
