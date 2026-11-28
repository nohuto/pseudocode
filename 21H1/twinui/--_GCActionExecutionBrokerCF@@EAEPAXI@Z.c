/*
 * XREFs of ??_GCActionExecutionBrokerCF@@EAEPAXI@Z @ 0x101A1700
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     _DllRelease@0 @ 0x1019C7A3 (_DllRelease@0.c)
 */

CActionExecutionBrokerCF *__thiscall CActionExecutionBrokerCF::`scalar deleting destructor'(
        CActionExecutionBrokerCF *this,
        char a2)
{
  *(_DWORD *)this = &CActionExecutionBrokerCF::`vftable';
  DllRelease();
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this + 5);
  *((_DWORD *)this + 2) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
