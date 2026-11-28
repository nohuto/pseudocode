/*
 * XREFs of ?_SetWindowOnItem@CObservableItemCollection@@AAEXPAUIUnknown@@@Z @ 0x69BCE529
 * Callers:
 *     ?OnAsyncResetTaskComplete@CObservableItemCollection@@UAGJIIJPAV?$CLocalSimpleArray@UTranslateResetEvent@@$0PPPPPPPO@@@@Z @ 0x69BCA4E0 (-OnAsyncResetTaskComplete@CObservableItemCollection@@UAGJIIJPAV-$CLocalSimpleArray@UTranslateRes.c)
 *     ?OnItemMoved@CObservableItemCollection@@UAGJPAUIItem@@0@Z @ 0x69BCAA00 (-OnItemMoved@CObservableItemCollection@@UAGJPAUIItem@@0@Z.c)
 *     ?_GetItem@CObservableItemCollection@@AAEJIIPAPAUIInspectable@@@Z @ 0x69BCCEA5 (-_GetItem@CObservableItemCollection@@AAEJIIPAPAUIInspectable@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

void __thiscall CObservableItemCollection::_SetWindowOnItem(CObservableItemCollection *this, struct IUnknown *a2)
{
  HRESULT (__cdecl *QueryInterface)(IUnknown *__hidden, const IID *, void **); // esi
  void *v4[5]; // [esp+10h] [ebp-14h] BYREF

  v4[0] = 0;
  v4[4] = 0;
  QueryInterface = a2->QueryInterface;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v4);
  if ( ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), struct IUnknown *, GUID *, void **))QueryInterface)(
         QueryInterface,
         a2,
         &_GUID_b482cd93_28d0_4f19_b018_d0bd02102dcc,
         v4) >= 0 )
    (*(void (__thiscall **)(_DWORD, void *, _DWORD))(*(_DWORD *)v4[0] + 12))(
      *(_DWORD *)(*(_DWORD *)v4[0] + 12),
      v4[0],
      *((_DWORD *)this + 47));
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v4);
}
