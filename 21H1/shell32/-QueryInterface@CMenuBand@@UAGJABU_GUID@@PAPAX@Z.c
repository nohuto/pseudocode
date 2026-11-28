/*
 * XREFs of ?QueryInterface@CMenuBand@@UAGJABU_GUID@@PAPAX@Z @ 0x698D0400
 * Callers:
 *     ?QueryService@CMenuBand@@UAGJABU_GUID@@0PAPAX@Z @ 0x698CEA60 (-QueryService@CMenuBand@@UAGJABU_GUID@@0PAPAX@Z.c)
 *     _CMenuBand_CreateInstance@12 @ 0x698D0390 (_CMenuBand_CreateInstance@12.c)
 *     ?QueryInterface@CMenuBand@@W7AGJABU_GUID@@PAPAX@Z @ 0x699B4FA0 (-QueryInterface@CMenuBand@@W7AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CMenuBand@@WBA@AGJABU_GUID@@PAPAX@Z @ 0x699B4FB0 (-QueryInterface@CMenuBand@@WBA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CMenuBand@@WBE@AGJABU_GUID@@PAPAX@Z @ 0x699B4FC0 (-QueryInterface@CMenuBand@@WBE@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CMenuBand@@WBI@AGJABU_GUID@@PAPAX@Z @ 0x699B4FD0 (-QueryInterface@CMenuBand@@WBI@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CMenuBand@@WBM@AGJABU_GUID@@PAPAX@Z @ 0x699B4FE0 (-QueryInterface@CMenuBand@@WBM@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CMenuBand@@WDE@AGJABU_GUID@@PAPAX@Z @ 0x699B4FF0 (-QueryInterface@CMenuBand@@WDE@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CMenuBand@@WDI@AGJABU_GUID@@PAPAX@Z @ 0x699B5000 (-QueryInterface@CMenuBand@@WDI@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CMenuBand@@WDM@AGJABU_GUID@@PAPAX@Z @ 0x699B5010 (-QueryInterface@CMenuBand@@WDM@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CMenuBand@@WEA@AGJABU_GUID@@PAPAX@Z @ 0x699B5020 (-QueryInterface@CMenuBand@@WEA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CMenuBand@@WEE@AGJABU_GUID@@PAPAX@Z @ 0x699B5030 (-QueryInterface@CMenuBand@@WEE@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CMenuBand@@WEI@AGJABU_GUID@@PAPAX@Z @ 0x699B5040 (-QueryInterface@CMenuBand@@WEI@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CMenuBand@@WM@AGJABU_GUID@@PAPAX@Z @ 0x699B5050 (-QueryInterface@CMenuBand@@WM@AGJABU_GUID@@PAPAX@Z.c)
 *     ?GetSite@CMenuToolbarBase@@UAGJABU_GUID@@PAPAX@Z @ 0x69CDED90 (-GetSite@CMenuToolbarBase@@UAGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CMenuToolbarBase@@UAGJABU_GUID@@PAPAX@Z @ 0x69CDF4E0 (-QueryInterface@CMenuToolbarBase@@UAGJABU_GUID@@PAPAX@Z.c)
 *     ?_CancelMenu@CToolbarMenu@@IAEXXZ @ 0x69CE8521 (-_CancelMenu@CToolbarMenu@@IAEXXZ.c)
 * Callees:
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 */

HRESULT __stdcall CMenuBand::QueryInterface(CMenuBand *this, const struct _GUID *riid, void **ppv)
{
  HRESULT v3; // esi
  const struct _GUID *v5; // [esp+0h] [ebp-Ch]
  const struct _GUID *v6; // [esp+4h] [ebp-8h]

  v3 = QISearch(this, &stru_69804FC8, riid, ppv);
  if ( v3 < 0 )
  {
    v3 = QISearch(this, &stru_69805018, riid, ppv);
    if ( v3 < 0 )
    {
      if ( IsEqualGUID(v5, v6) )
      {
        ++*((_DWORD *)this + 8);
        v3 = 0;
        *ppv = this;
      }
    }
  }
  return v3;
}
