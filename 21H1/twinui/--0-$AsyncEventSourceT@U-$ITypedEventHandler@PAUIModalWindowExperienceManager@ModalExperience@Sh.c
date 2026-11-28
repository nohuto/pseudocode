/*
 * XREFs of ??0?$AsyncEventSourceT@U?$ITypedEventHandler@PAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PAUIModalExperienceEventArgs@2345@@Foundation@Windows@@VGitEventSourceSupportsAgile@Internal@3@U?$InvokeModeOptions@$01@WRL@Microsoft@@$00Uerr_returncode_policy@wil@@@wil@@QAE@XZ @ 0x102CA0E6
 * Callers:
 *     ??0ViewInfo@@QAE@XZ @ 0x102CA7A3 (--0ViewInfo@@QAE@XZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

RTL_SRWLOCK *__thiscall wil::AsyncEventSourceT<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager *,Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs *>,Windows::Internal::GitEventSourceSupportsAgile,Microsoft::WRL::InvokeModeOptions<2>,1,wil::err_returncode_policy>::AsyncEventSourceT<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager *,Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs *>,Windows::Internal::GitEventSourceSupportsAgile,Microsoft::WRL::InvokeModeOptions<2>,1,wil::err_returncode_policy>(
        RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *result; // eax

  this->Ptr = 0;
  InitializeSRWLock(this + 1);
  InitializeSRWLock(this + 2);
  result = this;
  this[3].Ptr = 0;
  LOBYTE(this[4].Ptr) = 0;
  this[5].Ptr = 0;
  this[6].Ptr = 0;
  this[7].Ptr = 0;
  this[8].Ptr = (PVOID)1;
  LOBYTE(this[9].Ptr) = 0;
  return result;
}
