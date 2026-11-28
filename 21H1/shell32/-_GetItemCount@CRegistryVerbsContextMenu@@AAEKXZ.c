/*
 * XREFs of ?_GetItemCount@CRegistryVerbsContextMenu@@AAEKXZ @ 0x6990498B
 * Callers:
 *     ?_AddToRecentDocs@CRegistryVerbsContextMenu@@AAEXI@Z @ 0x698F28F2 (-_AddToRecentDocs@CRegistryVerbsContextMenu@@AAEXI@Z.c)
 *     ?_SupportsSelectionMode@CRegistryVerbsContextMenu@@AAEHI@Z @ 0x6990465C (-_SupportsSelectionMode@CRegistryVerbsContextMenu@@AAEHI@Z.c)
 *     ?_IsDefaultVerb@CRegistryVerbsContextMenu@@AAEHI@Z @ 0x6990470E (-_IsDefaultVerb@CRegistryVerbsContextMenu@@AAEHI@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_GetShellItemArray@CRegistryVerbsContextMenu@@AAEJPAPAUIShellItemArray@@_N@Z @ 0x699049DA (-_GetShellItemArray@CRegistryVerbsContextMenu@@AAEJPAPAUIShellItemArray@@_N@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

unsigned int __thiscall CRegistryVerbsContextMenu::_GetItemCount(CRegistryVerbsContextMenu *this)
{
  unsigned int v1; // esi
  unsigned int v3; // [esp+10h] [ebp-18h] BYREF
  struct IShellItemArray *v4[5]; // [esp+14h] [ebp-14h] BYREF

  v3 = 0;
  v4[0] = 0;
  v4[4] = 0;
  if ( CRegistryVerbsContextMenu::_GetShellItemArray(this, v4, 0) >= 0 )
    ((void (__thiscall *)(HRESULT (__stdcall *)(IShellItemArray *, DWORD *), struct IShellItemArray *, unsigned int *))v4[0]->lpVtbl->GetCount)(
      v4[0]->lpVtbl->GetCount,
      v4[0],
      &v3);
  v1 = v3;
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v4);
  return v1;
}
