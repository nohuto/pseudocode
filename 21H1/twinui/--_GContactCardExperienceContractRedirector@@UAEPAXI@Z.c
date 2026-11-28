/*
 * XREFs of ??_GContactCardExperienceContractRedirector@@UAEPAXI@Z @ 0x10216970
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

ContactCardExperienceContractRedirector *__thiscall ContactCardExperienceContractRedirector::`scalar deleting destructor'(
        ContactCardExperienceContractRedirector *this,
        char a2)
{
  *((_DWORD *)this + 9) = -1073741823;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 4);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
