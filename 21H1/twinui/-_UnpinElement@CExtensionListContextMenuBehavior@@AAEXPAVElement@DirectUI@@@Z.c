/*
 * XREFs of ?_UnpinElement@CExtensionListContextMenuBehavior@@AAEXPAVElement@DirectUI@@@Z @ 0x101BCF02
 * Callers:
 *     ?_HandleContextMenuEvent@CExtensionListContextMenuBehavior@@AAEXABUTileContextMenuEvent@@@Z @ 0x101BCC47 (-_HandleContextMenuEvent@CExtensionListContextMenuBehavior@@AAEXABUTileContextMenuEvent@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

void __thiscall CExtensionListContextMenuBehavior::_UnpinElement(
        CExtensionListContextMenuBehavior *this,
        struct DirectUI::Element *a2)
{
  char v2; // bl
  CExtensionListContextMenuBehavior *v3; // esi
  unsigned __int16 ID; // di
  struct DirectUI::Element *Descendent; // eax
  _BYTE v6[4]; // [esp+Ch] [ebp-18h] BYREF
  int v7; // [esp+10h] [ebp-14h]
  CExtensionListContextMenuBehavior *v8; // [esp+20h] [ebp-4h]

  v8 = this;
  v2 = (*(int (__thiscall **)(struct DirectUI::Element *))(*(_DWORD *)a2 + 136))(a2);
  v3 = v8;
  ID = DirectUI::Element::GetID(a2);
  v7 = CExtensionListContextMenuBehavior::RefreshExtensionListEvent;
  DirectUI::Element::FireEvent(*((DirectUI::Element **)v8 + 3), (struct DirectUI::Event *)v6, 1, 0);
  if ( v2 )
  {
    Descendent = DirectUI::Element::FindDescendent(*((DirectUI::Element **)v3 + 3), ID);
    if ( Descendent )
      (*(void (__thiscall **)(struct DirectUI::Element *))(*(_DWORD *)Descendent + 84))(Descendent);
  }
}
