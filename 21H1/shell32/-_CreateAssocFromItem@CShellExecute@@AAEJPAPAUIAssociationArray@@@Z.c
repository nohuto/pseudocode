/*
 * XREFs of ?_CreateAssocFromItem@CShellExecute@@AAEJPAPAUIAssociationArray@@@Z @ 0x69974FCF
 * Callers:
 *     ?_DoExecute@CShellExecute@@AAEXXZ @ 0x6997467F (-_DoExecute@CShellExecute@@AAEXXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     _SHGetUIObjectOf@16 @ 0x6997503E (_SHGetUIObjectOf@16.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall CShellExecute::_CreateAssocFromItem(LPCITEMIDLIST *this, struct IAssociationArray **a2)
{
  int v3; // esi
  void *v5[5]; // [esp+10h] [ebp-14h] BYREF

  v5[0] = 0;
  *a2 = 0;
  v5[4] = 0;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v5);
  if ( SHGetUIObjectOf(this[10], (int)&_GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57, (int)v5) < 0
    || (v3 = (**(int (__thiscall ***)(_DWORD, void *, GUID *, struct IAssociationArray **))v5[0])(
               **(_DWORD **)v5[0],
               v5[0],
               &_GUID_d7d31033_ccb5_40e3_8efa_a668f231003f,
               a2),
        v3 < 0) )
  {
    v3 = -2147023741;
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v5);
  return v3;
}
