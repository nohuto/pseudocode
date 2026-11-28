/*
 * XREFs of ?_GetSelectedItem@CProperTreeHost@@AAEJPAPAUIShellItem@@@Z @ 0x698D9A27
 * Callers:
 *     ?_OnNavigate@CProperTreeHost@@AAEXXZ @ 0x698D9908 (-_OnNavigate@CProperTreeHost@@AAEXXZ.c)
 *     ?OnKeyboardInput@CProperTreeHost@@UAGJIIJ@Z @ 0x69BF5CD0 (-OnKeyboardInput@CProperTreeHost@@UAGJIIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall CProperTreeHost::_GetSelectedItem(CProperTreeHost *this, struct IShellItem **a2)
{
  int v2; // esi
  int (__thiscall *v3)(_DWORD, int, void **); // edi
  int v4; // esi
  void *v6[5]; // [esp+10h] [ebp-14h] BYREF

  v6[0] = 0;
  *a2 = 0;
  v6[4] = 0;
  v2 = *((_DWORD *)this + 64);
  v3 = *(int (__thiscall **)(_DWORD, int, void **))(*(_DWORD *)v2 + 52);
  Microsoft::WRL::ComPtr<IItem>::InternalRelease(v6);
  v4 = v3(v3, v2, v6);
  if ( v4 >= 0 )
    v4 = (*(int (__thiscall **)(_DWORD, void *, _DWORD, struct IShellItem **))(*(_DWORD *)v6[0] + 32))(
           *(_DWORD *)(*(_DWORD *)v6[0] + 32),
           v6[0],
           0,
           a2);
  Microsoft::WRL::ComPtr<IItem>::InternalRelease(v6);
  return v4;
}
