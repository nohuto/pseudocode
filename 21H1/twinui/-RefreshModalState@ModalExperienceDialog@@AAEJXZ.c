/*
 * XREFs of ?RefreshModalState@ModalExperienceDialog@@AAEJXZ @ 0x102CEB8B
 * Callers:
 *     _lambda_96659f2b57ea0cbcc5bbc0683ff30a86_::operator() @ 0x101430FA (_lambda_96659f2b57ea0cbcc5bbc0683ff30a86_--operator().c)
 *     ?OnDismissed@ModalExperienceDialog@@QAEXXZ @ 0x102CDF66 (-OnDismissed@ModalExperienceDialog@@QAEXXZ.c)
 *     ?OnSplashScreenDismissed@ModalExperienceDialog@@QAEJXZ @ 0x102CE912 (-OnSplashScreenDismissed@ModalExperienceDialog@@QAEJXZ.c)
 *     ?RuntimeClassInitialize@ModalExperienceDialog@@QAEJPAVModalWindowExperienceManager@@AAV?$shared_ptr@UViewInfoAuto@@@std@@W4ModalExperienceDialogConfigFlags@@@Z @ 0x102CEF70 (-RuntimeClassInitialize@ModalExperienceDialog@@QAEJPAVModalWindowExperienceManager@@AAV-$shared_.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IBEXXZ @ 0x100E4366 (-InternalAddRef@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IBEXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_aba55d14837ff1ea319e0474d3bec1f4__&_ @ 0x10142915 (Windows--Internal--ComTaskPool--QueueTask__lambda_aba55d14837ff1ea319e0474d3bec1f4__-_.c)
 *     _lambda_aba55d14837ff1ea319e0474d3bec1f4_::__lambda_aba55d14837ff1ea319e0474d3bec1f4_ @ 0x10142D7C (_lambda_aba55d14837ff1ea319e0474d3bec1f4_--__lambda_aba55d14837ff1ea319e0474d3bec1f4_.c)
 *     ?DismissExperience@ModalExperienceDialog@@AAEXXZ @ 0x102CC79B (-DismissExperience@ModalExperienceDialog@@AAEXXZ.c)
 */

int __thiscall ModalExperienceDialog::RefreshModalState(ModalExperienceDialog *this)
{
  void *v2; // eax
  unsigned int v4; // [esp+0h] [ebp-28h]
  const char *v5; // [esp+4h] [ebp-24h]
  int v6; // [esp+8h] [ebp-20h]
  ModalExperienceDialog *v7; // [esp+10h] [ebp-18h] BYREF
  CFileExtensionVector *v8; // [esp+14h] [ebp-14h] BYREF
  CFileExtensionVector *v9[3]; // [esp+18h] [ebp-10h] BYREF
  int v10; // [esp+24h] [ebp-4h]
  void *retaddr; // [esp+2Ch] [ebp+4h]

  v9[0] = this;
  Microsoft::WRL::ComPtr<IUnknown>::InternalAddRef(v9);
  v10 = 0;
  v7 = this;
  v8 = this;
  Microsoft::WRL::ComPtr<IUnknown>::InternalAddRef(&v8);
  LOBYTE(v10) = 1;
  v2 = (void *)Windows::Internal::ComTaskPool::QueueTask__lambda_aba55d14837ff1ea319e0474d3bec1f4____(
                 *((_DWORD *)this + 36),
                 &v7);
  if ( (int)v2 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      v2,
      v4,
      v5,
      v6);
    ModalExperienceDialog::DismissExperience(this);
  }
  LOBYTE(v10) = 0;
  lambda_aba55d14837ff1ea319e0474d3bec1f4_::__lambda_aba55d14837ff1ea319e0474d3bec1f4_((int *)&v7);
  v10 = -1;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)v9);
  return 0;
}
