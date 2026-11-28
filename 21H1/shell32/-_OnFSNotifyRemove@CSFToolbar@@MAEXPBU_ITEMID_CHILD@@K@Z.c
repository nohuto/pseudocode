/*
 * XREFs of ?_OnFSNotifyRemove@CSFToolbar@@MAEXPBU_ITEMID_CHILD@@K@Z @ 0x69CDA540
 * Callers:
 *     ?_OnFSNotifyRemove@CMenuSFToolbar@@MAEXPBU_ITEMID_CHILD@@K@Z @ 0x69CE51D0 (-_OnFSNotifyRemove@CMenuSFToolbar@@MAEXPBU_ITEMID_CHILD@@K@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DPA_DeletePtr@8 @ 0x69958190 (_DPA_DeletePtr@8.c)
 *     ?OrderItem_Free@@YGXPAUORDERITEM@@H@Z @ 0x69C484B2 (-OrderItem_Free@@YGXPAUORDERITEM@@H@Z.c)
 *     ?InlineDeleteButton@CSFToolbar@@IAEHH@Z @ 0x69CD7709 (-InlineDeleteButton@CSFToolbar@@IAEHH@Z.c)
 *     ?_GetButtonFromPidl@CSFToolbar@@IAEJPBU_ITEMID_CHILD@@PAUTBBUTTONINFOW@@PAHPAPBU2@@Z @ 0x69CD970C (-_GetButtonFromPidl@CSFToolbar@@IAEJPBU_ITEMID_CHILD@@PAUTBBUTTONINFOW@@PAHPAPBU2@@Z.c)
 */

void __userpurge CSFToolbar::_OnFSNotifyRemove(
        CSFToolbar *this@<ecx>,
        LPARAM a2@<esi:edi>,
        const struct _ITEMID_CHILD *a3,
        unsigned int a4)
{
  int v5; // edi
  int v6; // eax
  unsigned int v7; // eax
  int i; // [esp+4h] [ebp-4h] BYREF

  if ( CSFToolbar::_GetButtonFromPidl(this, a2, a3, 0, &i, 0) >= 0 )
  {
    v5 = i;
    OrderItem_Free(*(LPVOID **)(*(_DWORD *)(*((_DWORD *)this + 48) + 4) + 4 * i), 1);
    g_pfn_DPA_DeletePtr(*((HDPA *)this + 48), v5);
    v6 = *(_DWORD *)this;
    ++*((_DWORD *)this + 63);
    v7 = (*(int (__thiscall **)(CSFToolbar *, int))(v6 + 208))(this, v5);
    CSFToolbar::InlineDeleteButton(this, v7);
    *((_DWORD *)this + 62) |= 0x100000u;
  }
}
