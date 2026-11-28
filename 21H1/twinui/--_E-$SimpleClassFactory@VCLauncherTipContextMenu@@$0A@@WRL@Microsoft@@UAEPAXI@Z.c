/*
 * XREFs of ??_E?$SimpleClassFactory@VCLauncherTipContextMenu@@$0A@@WRL@Microsoft@@UAEPAXI@Z @ 0x1019EFD0
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

_DWORD *__thiscall Microsoft::WRL::SimpleClassFactory<CLauncherTipContextMenu,0>::`vector deleting destructor'(
        _DWORD *this,
        char a2)
{
  this[2] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
