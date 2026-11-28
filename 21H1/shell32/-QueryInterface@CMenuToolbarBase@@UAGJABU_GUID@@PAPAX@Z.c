/*
 * XREFs of ?QueryInterface@CMenuToolbarBase@@UAGJABU_GUID@@PAPAX@Z @ 0x69CDF4E0
 * Callers:
 *     ?QueryInterface@CMenuToolbarBase@@W3AGJABU_GUID@@PAPAX@Z @ 0x699B5200 (-QueryInterface@CMenuToolbarBase@@W3AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CMenuSFToolbar@@UAGJABU_GUID@@PAPAX@Z @ 0x69CE35E0 (-QueryInterface@CMenuSFToolbar@@UAGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CMenuStaticToolbar@@UAGJABU_GUID@@PAPAX@Z @ 0x69CE7360 (-QueryInterface@CMenuStaticToolbar@@UAGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CToolbarMenu@@UAGJABU_GUID@@PAPAX@Z @ 0x69CE84C0 (-QueryInterface@CToolbarMenu@@UAGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?QueryInterface@CMenuBand@@UAGJABU_GUID@@PAPAX@Z @ 0x698D0400 (-QueryInterface@CMenuBand@@UAGJABU_GUID@@PAPAX@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 */

HRESULT __stdcall CMenuToolbarBase::QueryInterface(CMenuBand **this, const struct _GUID *a2, void **a3)
{
  const struct _GUID *v4; // [esp+0h] [ebp-4h]
  const struct _GUID *savedregs; // [esp+4h] [ebp+0h]

  if ( !IsEqualGUID(v4, savedregs) || !a3 )
    return CMenuBand::QueryInterface(this[5], a2, a3);
  (*((void (__thiscall **)(_DWORD, CMenuBand **))*this + 1))(*((_DWORD *)*this + 1), this);
  *a3 = this;
  return 0;
}
