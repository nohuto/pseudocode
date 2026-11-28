/*
 * XREFs of ?OnKeyboardInput@CProperTreeHost@@UAGJIIJ@Z @ 0x69BF5CD0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetSelectedItem@CProperTreeHost@@AAEJPAPAUIShellItem@@@Z @ 0x698D9A27 (-_GetSelectedItem@CProperTreeHost@@AAEJPAPAUIShellItem@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_NavigateTo@CProperTreeHost@@AAEJPAUIShellItem@@@Z @ 0x69BF6A35 (-_NavigateTo@CProperTreeHost@@AAEJPAUIShellItem@@@Z.c)
 */

int __stdcall CProperTreeHost::OnKeyboardInput(CProperTreeHost *this, unsigned int a2, unsigned int a3, int a4)
{
  struct IShellItem *v5[5]; // [esp+10h] [ebp-14h] BYREF

  if ( (a2 == 256 || a2 == 260) && (a3 == 13 || a3 == 32) && GetKeyState(17) >= 0 && GetKeyState(18) >= 0 )
  {
    v5[0] = 0;
    v5[4] = 0;
    if ( *((_DWORD *)this + 10) )
    {
      Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)v5);
      if ( CProperTreeHost::_GetSelectedItem((CProperTreeHost *)((char *)this - 216), v5) >= 0 )
        CProperTreeHost::_NavigateTo((CProperTreeHost *)((char *)this - 216), v5[0]);
    }
    Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)v5);
  }
  return 0;
}
