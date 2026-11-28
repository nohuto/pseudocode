/*
 * XREFs of ?_ExtractW@CExtractIcon@@UAEJPBGIPAPAUHICON__@@1I@Z @ 0x6995F320
 * Callers:
 *     ?Extract@CExtractIconBase@@UAGJPBGIPAPAUHICON__@@1I@Z @ 0x6995F2D0 (-Extract@CExtractIconBase@@UAGJPBGIPAPAUHICON__@@1I@Z.c)
 * Callees:
 *     _SHDefExtractIconW@24 @ 0x69920FD0 (_SHDefExtractIconW@24.c)
 *     _Shell_GetImageLists@8 @ 0x6996C060 (_Shell_GetImageLists@8.c)
 *     _ImageList_GetIcon@12 @ 0x69CEE4C9 (_ImageList_GetIcon@12.c)
 */

HRESULT __thiscall CExtractIcon::_ExtractW(
        CExtractIcon *this,
        LPCWSTR pszIconFile,
        unsigned int iIndex,
        HICON *phiconLarge,
        HICON *phiconSmall,
        UINT nIconSize)
{
  CExtractIcon *v6; // edx
  HRESULT result; // eax
  int v8; // esi
  UINT v9; // edi
  HIMAGELIST phimlSmall; // [esp+10h] [ebp-8h] BYREF
  HIMAGELIST phiml; // [esp+14h] [ebp-4h] BYREF

  v6 = this;
  result = 1;
  if ( (*((_BYTE *)this + 16) & 8) == 0 )
  {
    v8 = iIndex;
LABEL_3:
    v9 = *((_DWORD *)v6 + 4);
    if ( (unsigned __int16)nIconSize > *(int *)(Global_WindowsStorage_Untyped_rgshil() + 40) )
      v9 |= 0x100u;
    return SHDefExtractIconW(pszIconFile, v8, v9, phiconLarge, phiconSmall, nIconSize);
  }
  v8 = 0;
  if ( *pszIconFile == 42 && !pszIconFile[1] )
  {
    Shell_GetImageLists(&phiml, &phimlSmall);
    if ( phiconLarge )
      *phiconLarge = ImageList_GetIcon(phiml, iIndex, 0);
    if ( phiconSmall )
      *phiconSmall = ImageList_GetIcon(phimlSmall, iIndex, 0);
    v6 = this;
    result = 0;
  }
  if ( result == 1 )
    goto LABEL_3;
  return result;
}
