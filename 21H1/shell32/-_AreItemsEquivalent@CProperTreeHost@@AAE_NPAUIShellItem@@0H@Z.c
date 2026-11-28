/*
 * XREFs of ?_AreItemsEquivalent@CProperTreeHost@@AAE_NPAUIShellItem@@0H@Z @ 0x698D9E1D
 * Callers:
 *     ?_OnNavigate@CProperTreeHost@@AAEXXZ @ 0x698D9908 (-_OnNavigate@CProperTreeHost@@AAEXXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SHGetTargetItem@@YGJPAUIShellItem@@ABU_GUID@@PAPAX@Z @ 0x698C5CF2 (-SHGetTargetItem@@YGJPAUIShellItem@@ABU_GUID@@PAPAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

bool __thiscall CProperTreeHost::_AreItemsEquivalent(
        CProperTreeHost *this,
        struct IShellItem *a2,
        struct IShellItem *a3,
        int a4)
{
  int v4; // eax
  bool v5; // bl
  const struct _GUID *v7; // [esp+0h] [ebp-30h]
  void **v8; // [esp+4h] [ebp-2Ch]
  _BYTE v9[4]; // [esp+14h] [ebp-1Ch] BYREF
  _BYTE v10[4]; // [esp+18h] [ebp-18h] BYREF
  struct IShellItem ppv; // [esp+1Ch] [ebp-14h] BYREF
  int v12; // [esp+2Ch] [ebp-4h]

  v4 = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItem *, IShellItem *, SICHINTF, int *), struct IShellItem *, struct IShellItem *, int, _BYTE *))a2->lpVtbl->Compare)(
         a2->lpVtbl->Compare,
         a2,
         a3,
         0x10000000,
         v10);
  v5 = v4 == 0;
  if ( a4
    && v4
    && !((int (__thiscall *)(HRESULT (__stdcall *)(IShellItem *, SFGAOF, SFGAOF *), struct IShellItem *, int, _BYTE *))a3->lpVtbl->GetAttributes)(
          a3->lpVtbl->GetAttributes,
          a3,
          0x10000,
          v9) )
  {
    ppv.lpVtbl = 0;
    v12 = 0;
    Microsoft::WRL::ComPtr<IItem>::InternalRelease(&ppv);
    if ( SHGetTargetItem(&_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (int)a3, &ppv, v7, v8) >= 0 )
      v5 = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItem *, IShellItem *, SICHINTF, int *), struct IShellItem *, struct IShellItemVtbl *, int, _BYTE *))a2->lpVtbl->Compare)(
             a2->lpVtbl->Compare,
             a2,
             ppv.lpVtbl,
             0x10000000,
             v10) == 0;
    Microsoft::WRL::ComPtr<IItem>::InternalRelease(&ppv);
  }
  return v5;
}
