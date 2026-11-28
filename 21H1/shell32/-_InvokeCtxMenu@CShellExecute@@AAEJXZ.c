/*
 * XREFs of ?_InvokeCtxMenu@CShellExecute@@AAEJXZ @ 0x6996A1FF
 * Callers:
 *     ?_DoExecute@CShellExecute@@AAEXXZ @ 0x6997467F (-_DoExecute@CShellExecute@@AAEXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_InvokeInProcExec@CShellExecute@@AAEJPAUIContextMenu@@@Z @ 0x6996A253 (-_InvokeInProcExec@CShellExecute@@AAEJPAUIContextMenu@@@Z.c)
 *     _SHGetUIObjectFromFullPIDL@16 @ 0x6996A49B (_SHGetUIObjectFromFullPIDL@16.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall CShellExecute::_InvokeCtxMenu(LPCITEMIDLIST *this)
{
  int v2; // esi
  struct IContextMenu *v4[5]; // [esp+14h] [ebp-14h] BYREF

  v4[0] = 0;
  v4[4] = 0;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v4);
  v2 = SHGetUIObjectFromFullPIDL(this[10], (int)&_GUID_000214e4_0000_0000_c000_000000000046, (int)v4);
  if ( v2 >= 0 )
    v2 = CShellExecute::_InvokeInProcExec((CShellExecute *)this, v4[0]);
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v4);
  return v2;
}
