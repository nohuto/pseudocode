/*
 * XREFs of ?_AddItem@CCommonPlaceFolder@@CGJPAUIShellItem@@@Z @ 0x69B12195
 * Callers:
 *     _lambda_bb90d810bbe8ae1b694f714a1c89b0cf_::operator() @ 0x69995CB5 (_lambda_bb90d810bbe8ae1b694f714a1c89b0cf_--operator().c)
 *     ?_AddLocationInBrowser@CCommonPlaceFolder@@AAEJXZ @ 0x69B1223F (-_AddLocationInBrowser@CCommonPlaceFolder@@AAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$Shell_Favorites_AddItem@AAPAUIShellItem@@@FavoritesTelemetry@@SGXAAPAUIShellItem@@@Z @ 0x69B107AD (--$Shell_Favorites_AddItem@AAPAUIShellItem@@@FavoritesTelemetry@@SGXAAPAUIShellItem@@@Z.c)
 *     _CPFDropTarget_CreateInstance@16 @ 0x69B13004 (_CPFDropTarget_CreateInstance@16.c)
 */

int __usercall CCommonPlaceFolder::_AddItem@<eax>(IUnknown *a1@<ecx>, int a2@<esi>)
{
  int v3; // edi
  IUnknown *v5; // [esp+8h] [ebp-10h] BYREF
  void *ppv; // [esp+Ch] [ebp-Ch] BYREF
  void *v7; // [esp+10h] [ebp-8h] BYREF

  v5 = a1;
  v3 = CPFDropTarget_CreateInstance(&_GUID_00000122_0000_0000_c000_000000000046, &ppv);
  if ( v3 >= 0 )
  {
    v3 = ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, _DWORD, const GUID *, GUID *, void **, int))a1->__vftable[1].QueryInterface)(
           a1->__vftable[1].QueryInterface,
           a1,
           0,
           &BHID_SFUIObject,
           &_GUID_0000010e_0000_0000_c000_000000000046,
           &v7,
           a2);
    if ( v3 >= 0 )
    {
      v3 = SHSimulateDrop(ppv, v7, 0, 0, 0);
      FavoritesTelemetry::Shell_Favorites_AddItem<IShellItem * &>(&v5);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return v3;
}
