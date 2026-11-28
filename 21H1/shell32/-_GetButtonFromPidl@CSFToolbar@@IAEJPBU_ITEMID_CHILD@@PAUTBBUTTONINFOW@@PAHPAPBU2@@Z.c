/*
 * XREFs of ?_GetButtonFromPidl@CSFToolbar@@IAEJPBU_ITEMID_CHILD@@PAUTBBUTTONINFOW@@PAHPAPBU2@@Z @ 0x69CD970C
 * Callers:
 *     ?_IsPidlVisible@CISFBand@@IAEJPBU_ITEMID_CHILD@@@Z @ 0x69CD00D2 (-_IsPidlVisible@CISFBand@@IAEJPBU_ITEMID_CHILD@@@Z.c)
 *     ?OnDropDDT@CSFToolbar@@UAEJPAUIDropTarget@@PAUIDataObject@@PAKU_POINTL@@2@Z @ 0x69CD7940 (-OnDropDDT@CSFToolbar@@UAEJPAUIDropTarget@@PAUIDataObject@@PAKU_POINTL@@2@Z.c)
 *     ?_OnFSNotifyAdd@CSFToolbar@@MAEXPBU_ITEMID_CHILD@@KH@Z @ 0x69CDA3E0 (-_OnFSNotifyAdd@CSFToolbar@@MAEXPBU_ITEMID_CHILD@@KH@Z.c)
 *     ?_OnFSNotifyRemove@CSFToolbar@@MAEXPBU_ITEMID_CHILD@@K@Z @ 0x69CDA540 (-_OnFSNotifyRemove@CSFToolbar@@MAEXPBU_ITEMID_CHILD@@K@Z.c)
 *     ?_OnFSNotifyRename@CSFToolbar@@MAEXPBU_ITEMID_CHILD@@0@Z @ 0x69CDA5C0 (-_OnFSNotifyRename@CSFToolbar@@MAEXPBU_ITEMID_CHILD@@0@Z.c)
 *     ?_OnFSNotifyUpdate@CSFToolbar@@MAEXPBU_ITEMID_CHILD@@@Z @ 0x69CDA6D0 (-_OnFSNotifyUpdate@CSFToolbar@@MAEXPBU_ITEMID_CHILD@@@Z.c)
 *     ?CallCB@CMenuSFToolbar@@IAEJPBU_ITEMID_CHILD@@KIJ@Z @ 0x69CE21A4 (-CallCB@CMenuSFToolbar@@IAEJPBU_ITEMID_CHILD@@KIJ@Z.c)
 *     ?IsVisible@CMenuSFToolbar@@QAEHPAU_ITEMID_CHILD@@@Z @ 0x69CE3035 (-IsVisible@CMenuSFToolbar@@QAEHPAU_ITEMID_CHILD@@@Z.c)
 *     ?_OnFSNotifyRemove@CMenuSFToolbar@@MAEXPBU_ITEMID_CHILD@@K@Z @ 0x69CE51D0 (-_OnFSNotifyRemove@CMenuSFToolbar@@MAEXPBU_ITEMID_CHILD@@K@Z.c)
 *     ?_ReBindToFolder@CMenuSFToolbar@@IAEXPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69CE5740 (-_ReBindToFolder@CMenuSFToolbar@@IAEXPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?v_InvalidateItem@CMenuSFToolbar@@UAEJPAUtagSMDATA@@K@Z @ 0x69CE6AE0 (-v_InvalidateItem@CMenuSFToolbar@@UAEJPAUtagSMDATA@@K@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_IndexToID@CSFToolbar@@IAEIH@Z @ 0x69CD9C1E (-_IndexToID@CSFToolbar@@IAEIH@Z.c)
 */

int __userpurge CSFToolbar::_GetButtonFromPidl@<eax>(
        CSFToolbar *this@<ecx>,
        LPARAM a2@<esi:edi>,
        const struct _ITEMID_CHILD *a3,
        struct TBBUTTONINFOW *a4,
        int *a5,
        const struct _ITEMID_CHILD **a6)
{
  _DWORD *v6; // ebx
  int v7; // ebx
  const struct _ITEMID_CHILD **v8; // edx
  int v9; // eax
  int v11; // eax
  unsigned int v12; // eax
  const struct _ITEMID_CHILD **v13; // [esp+0h] [ebp-8h]
  CSFToolbar *v14; // [esp+4h] [ebp-4h]

  v14 = this;
  if ( a6 )
    *a6 = 0;
  v6 = (_DWORD *)*((_DWORD *)this + 48);
  if ( !v6 )
    return -2147467259;
  v7 = *v6 - 1;
  if ( v7 < 0 )
    return -2147467259;
  while ( 1 )
  {
    v8 = *(const struct _ITEMID_CHILD ***)(*(_DWORD *)(*((_DWORD *)this + 48) + 4) + 4 * v7);
    v13 = v8;
    if ( a3 == *v8 )
      break;
    if ( a3 && *v8 )
    {
      v9 = (*(int (__thiscall **)(_DWORD, _DWORD, _DWORD, const struct _ITEMID_CHILD *, const struct _ITEMID_CHILD *))(**((_DWORD **)this + 38) + 28))(
             *(_DWORD *)(**((_DWORD **)this + 38) + 28),
             *((_DWORD *)this + 38),
             0,
             a3,
             *v8);
      this = v14;
    }
    else
    {
      v9 = -2147467259;
    }
    if ( !v9 )
      break;
    if ( --v7 < 0 )
      return -2147467259;
  }
  if ( a5 )
    *a5 = v7;
  if ( a4 )
  {
    v11 = (*(int (__thiscall **)(CSFToolbar *, int))(*(_DWORD *)this + 208))(v14, v7);
    v12 = CSFToolbar::_IndexToID(v14, v11);
    if ( v12 == -1
      || (a4->cbSize = 32,
          (unsigned int)SendMessageW((HWND)*((_DWORD *)v14 + 41), 0x43Fu, __PAIR64__((unsigned int)a4, v12), a2) == -1) )
    {
      memset(a4, 0, 0x20u);
    }
  }
  if ( a6 )
    *a6 = *v13;
  return 0;
}
