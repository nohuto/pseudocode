/*
 * XREFs of ?_ExecuteAssoc@CShellExecute@@AAEJPAUIAssociationArray@@@Z @ 0x69974EBD
 * Callers:
 *     ?_DoExecute@CShellExecute@@AAEXXZ @ 0x6997467F (-_DoExecute@CShellExecute@@AAEXXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_InitCommandExec@CShellExecute@@AAEJPAUIExecuteCommand@@PAUIAssociationArray@@@Z @ 0x699610EE (-_InitCommandExec@CShellExecute@@AAEJPAUIExecuteCommand@@PAUIAssociationArray@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

void *__thiscall CShellExecute::_ExecuteAssoc(IUnknown *this, struct IAssociationArray *a2)
{
  struct IAssociationArray *v3; // edi
  int (__thiscall *v4)(_DWORD, struct IAssociationArray *, GUID *, void **); // esi
  void *v5; // esi
  void (__thiscall *v6)(_DWORD, void *, IUnknown **); // edi
  int (__thiscall *v7)(_DWORD, struct IAssociationArray *, int, IUnknown_vtbl *, GUID *, IUnknown **); // esi
  void *inited; // esi
  void *v10; // [esp+18h] [ebp-1Ch] BYREF
  IUnknown *punk; // [esp+1Ch] [ebp-18h] BYREF
  IUnknown *v12[4]; // [esp+20h] [ebp-14h] BYREF
  int v13; // [esp+30h] [ebp-4h]

  v3 = a2;
  punk = 0;
  v13 = 1;
  v10 = 0;
  v4 = **(int (__thiscall ***)(_DWORD, struct IAssociationArray *, GUID *, void **))a2;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v10);
  if ( v4(v4, a2, &_GUID_d8820afb_ada1_45db_bd57_cf29047ee2bf, &v10) >= 0 )
  {
    v5 = v10;
    v6 = *(void (__thiscall **)(_DWORD, void *, IUnknown **))(*(_DWORD *)v10 + 16);
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&punk);
    v6(v6, v5, &punk);
    v3 = a2;
  }
  IUnknown_SetSite(punk, this);
  v12[0] = 0;
  LOBYTE(v13) = 2;
  v7 = *(int (__thiscall **)(_DWORD, struct IAssociationArray *, int, IUnknown_vtbl *, GUID *, IUnknown **))(*(_DWORD *)v3 + 32);
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v12);
  inited = (void *)v7(v7, v3, 35651600, this[13].__vftable, &_GUID_7f9185b0_cb92_43c5_80a9_92277a4f7b54, v12);
  if ( (int)inited >= 0 )
  {
    inited = CShellExecute::_InitCommandExec((CShellExecute *)this, (struct IExecuteCommand *)v12[0], v3);
    if ( (int)inited >= 0 )
    {
      IUnknown_SetSite(v12[0], this);
      inited = (void *)((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *))v12[0]->__vftable[3].QueryInterface)(
                         v12[0]->__vftable[3].QueryInterface,
                         v12[0]);
      IUnknown_SetSite(v12[0], 0);
    }
  }
  IUnknown_SetSite(punk, 0);
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v12);
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v10);
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&punk);
  return inited;
}
