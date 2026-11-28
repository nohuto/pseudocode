/*
 * XREFs of ?SetTrackMenuPopup@CMenuBand@@QAEXPAUIUnknown@@@Z @ 0x69CD5CAC
 * Callers:
 *     ?GetSubMenu@CMenuToolbarBase@@QAEJHPBU_GUID@@ABU2@PAPAX@Z @ 0x69CDEE29 (-GetSubMenu@CMenuToolbarBase@@QAEJHPBU_GUID@@ABU2@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z @ 0x698C2321 (--$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z.c)
 */

void __thiscall CMenuBand::SetTrackMenuPopup(CMenuBand *this, struct IUnknown *a2)
{
  char *v2; // esi

  v2 = (char *)this + 180;
  SafeRelease<ICapabilities>((int *)this + 45);
  if ( a2 )
    ((void (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), struct IUnknown *, GUID *, char *))a2->QueryInterface)(
      a2->QueryInterface,
      a2,
      &_GUID_d1e7afeb_6a2e_11d0_8c78_00c04fd918b4,
      v2);
}
