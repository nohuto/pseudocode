/*
 * XREFs of ?_CreateAssocForClassOrKey@CShellExecute@@AAEJPAPAUIAssociationArray@@@Z @ 0x69A395A9
 * Callers:
 *     ?_DoExecute@CShellExecute@@AAEXXZ @ 0x6997467F (-_DoExecute@CShellExecute@@AAEXXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

HRESULT __thiscall CShellExecute::_CreateAssocForClassOrKey(CShellExecute *this, struct IAssociationArray **a2)
{
  HRESULT v2; // esi
  int v3; // eax
  void *ppv[5]; // [esp+18h] [ebp-14h] BYREF

  ppv[0] = 0;
  *a2 = 0;
  ppv[4] = 0;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)ppv);
  v2 = AssocCreate(CLSID_QueryAssociations, &_GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57, ppv);
  if ( v2 < 0 )
    goto LABEL_9;
  if ( (*((_BYTE *)this + 100) & 3) == 3 )
  {
    v3 = (*(int (__thiscall **)(_DWORD, void *, _DWORD, _DWORD, _DWORD, _DWORD))(*(_DWORD *)ppv[0] + 12))(
           *(_DWORD *)(*(_DWORD *)ppv[0] + 12),
           ppv[0],
           0,
           0,
           *((_DWORD *)this + 15),
           0);
  }
  else
  {
    if ( (*((_DWORD *)this + 25) & 0x10003) != 1 )
      goto LABEL_7;
    v3 = (*(int (__thiscall **)(_DWORD, void *, _DWORD, _DWORD, _DWORD, _DWORD))(*(_DWORD *)ppv[0] + 12))(
           *(_DWORD *)(*(_DWORD *)ppv[0] + 12),
           ppv[0],
           0,
           *((_DWORD *)this + 14),
           0,
           0);
  }
  v2 = v3;
LABEL_7:
  if ( v2 >= 0 )
    v2 = (**(int (__thiscall ***)(_DWORD, void *, GUID *, struct IAssociationArray **))ppv[0])(
           **(_DWORD **)ppv[0],
           ppv[0],
           &_GUID_d7d31033_ccb5_40e3_8efa_a668f231003f,
           a2);
LABEL_9:
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)ppv);
  return v2;
}
