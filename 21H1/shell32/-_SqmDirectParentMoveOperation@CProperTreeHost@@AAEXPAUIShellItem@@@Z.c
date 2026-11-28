/*
 * XREFs of ?_SqmDirectParentMoveOperation@CProperTreeHost@@AAEXPAUIShellItem@@@Z @ 0x69BF6E76
 * Callers:
 *     ?_NavigateTo@CProperTreeHost@@AAEJPAUIShellItem@@@Z @ 0x69BF6A35 (-_NavigateTo@CProperTreeHost@@AAEJPAUIShellItem@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

void __thiscall CProperTreeHost::_SqmDirectParentMoveOperation(CProperTreeHost *this, struct IShellItem *a2)
{
  int v2; // edi
  int (__thiscall *v3)(_DWORD, int, unsigned int *); // esi
  int v4; // [esp+10h] [ebp-18h] BYREF
  unsigned int v5[5]; // [esp+14h] [ebp-14h] BYREF

  v2 = *((_DWORD *)this + 85);
  if ( v2 )
  {
    v5[0] = 0;
    v5[4] = 0;
    v3 = *(int (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)v2 + 16);
    Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)v5);
    if ( v3(v3, v2, v5) >= 0
      && ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItem *, IShellItem *, SICHINTF, int *), struct IShellItem *, unsigned int, int, int *))a2->lpVtbl->Compare)(
           a2->lpVtbl->Compare,
           a2,
           v5[0],
           0x10000000,
           &v4) >= 0
      && !v4 )
    {
      WinSqmIncrementDWORD(0, 8284, 1);
    }
    Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)v5);
  }
}
