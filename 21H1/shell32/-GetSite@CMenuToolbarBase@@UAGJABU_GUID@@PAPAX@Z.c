/*
 * XREFs of ?GetSite@CMenuToolbarBase@@UAGJABU_GUID@@PAPAX@Z @ 0x69CDED90
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CMenuBand@@UAGJABU_GUID@@PAPAX@Z @ 0x698D0400 (-QueryInterface@CMenuBand@@UAGJABU_GUID@@PAPAX@Z.c)
 */

HRESULT __stdcall CMenuToolbarBase::GetSite(CMenuToolbarBase *this, const struct _GUID *a2, void **a3)
{
  CMenuBand *v3; // eax

  v3 = (CMenuBand *)*((_DWORD *)this + 4);
  if ( v3 )
    return CMenuBand::QueryInterface(v3, a2, a3);
  else
    return -2147467259;
}
