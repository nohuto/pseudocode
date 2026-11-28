/*
 * XREFs of ??_GCCortanaExperienceFlowCF@@EAEPAXI@Z @ 0x10358220
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     _DllRelease@0 @ 0x1019C7A3 (_DllRelease@0.c)
 */

CCortanaExperienceFlowCF *__thiscall CCortanaExperienceFlowCF::`scalar deleting destructor'(
        CCortanaExperienceFlowCF *this,
        char a2)
{
  *(_DWORD *)this = &CCortanaExperienceFlowCF::`vftable';
  DllRelease();
  *((_DWORD *)this + 2) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
