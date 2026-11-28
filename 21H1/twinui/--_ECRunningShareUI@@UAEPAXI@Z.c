/*
 * XREFs of ??_ECRunningShareUI@@UAEPAXI@Z @ 0x1036B540
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??1ErrorToastInfo@@QAE@XZ @ 0x1036B4FA (--1ErrorToastInfo@@QAE@XZ.c)
 */

CRunningShareUI *__thiscall CRunningShareUI::`vector deleting destructor'(CRunningShareUI *this, char a2)
{
  ErrorToastInfo::~ErrorToastInfo((PTP_TIMER *)this + 28);
  ErrorToastInfo::~ErrorToastInfo((PTP_TIMER *)this + 8);
  *((_DWORD *)this + 6) = -1073741823;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 4);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
