/*
 * XREFs of ?OnItemAdded@CProperTreeHost@@UAGJPAUIShellItem@@H@Z @ 0x698CAF50
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_GetItemExpandedState@CProperTreeHost@@AAE_NPAUIShellItem@@@Z @ 0x698AFFDE (-_GetItemExpandedState@CProperTreeHost@@AAE_NPAUIShellItem@@@Z.c)
 *     ?_OptionallyExpandParent@CProperTreeHost@@AAEXPAUIShellItem@@@Z @ 0x698CAEB4 (-_OptionallyExpandParent@CProperTreeHost@@AAEXPAUIShellItem@@@Z.c)
 *     ?_ShouldPersistExpandedState@CProperTreeHost@@AAE_NPAUIShellItem@@@Z @ 0x698CAEED (-_ShouldPersistExpandedState@CProperTreeHost@@AAE_NPAUIShellItem@@@Z.c)
 *     ?IShellItem_IsPinnedToQuickAccess@@YG_NPAUIShellItem@@@Z @ 0x698CB017 (-IShellItem_IsPinnedToQuickAccess@@YG_NPAUIShellItem@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall CProperTreeHost::OnItemAdded(
        CProperTreeHost *ecx0,
        CProperTreeHost *this,
        struct IShellItem *a3,
        int a4)
{
  CProperTreeHost *v4; // esi
  int v5; // edi
  CProperTreeHost *v6; // edi
  int (__thiscall ***v8)(_DWORD, _DWORD, GUID *, void **); // esi
  int (__thiscall *v9)(_DWORD, _DWORD, GUID *, void **); // edi
  int v10; // eax
  int (__thiscall *v11)(_DWORD, _DWORD, struct IShellItem *, int, int); // ecx
  struct IShellItem *v12; // [esp+0h] [ebp-2Ch]
  int v13; // [esp+10h] [ebp-1Ch]
  void *v14[4]; // [esp+18h] [ebp-14h] BYREF
  int v15; // [esp+28h] [ebp-4h]

  v4 = this;
  v5 = 0;
  v13 = 0;
  if ( !a4 )
  {
    if ( CProperTreeHost::_ShouldPersistExpandedState(ecx0, a3)
      && CProperTreeHost::_GetItemExpandedState((CProperTreeHost *)((char *)this - 216), a3) )
    {
      v11 = *(int (__thiscall **)(_DWORD, _DWORD, struct IShellItem *, int, int))(**((_DWORD **)this + 10) + 44);
      v13 = v11(v11, *((_DWORD *)this + 10), a3, 2, 2);
      if ( v13 < 0 )
        goto LABEL_4;
      v4 = this;
    }
    if ( IShellItem_IsPinnedToQuickAccess(v12) )
    {
      v14[0] = 0;
      v15 = 0;
      v8 = (int (__thiscall ***)(_DWORD, _DWORD, GUID *, void **))*((_DWORD *)v4 + 10);
      v9 = **v8;
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(v14);
      v10 = v9(v9, v8, &_GUID_eeff4416_c8aa_4bb6_b4fe_ae3893eef181, v14);
      v6 = this;
      if ( v10 >= 0 )
        (*(void (__thiscall **)(_DWORD, void *, struct IShellItem *, _DWORD))(*(_DWORD *)v14[0] + 28))(
          *(_DWORD *)(*(_DWORD *)v14[0] + 28),
          v14[0],
          a3,
          *((_DWORD *)this + 33));
      v15 = -1;
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(v14);
      goto LABEL_5;
    }
LABEL_4:
    v6 = this;
LABEL_5:
    CProperTreeHost::_OptionallyExpandParent((CProperTreeHost *)((char *)v6 - 216), a3);
    return v13;
  }
  return v5;
}
