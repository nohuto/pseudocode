/*
 * XREFs of DragViewEventSource::_CallHandler__lambda_83fec716bbbefcca7f2472fbd0b0e060___ @ 0x10133F06
 * Callers:
 *     _lambda_362d8e27390f6f408a7b0bb003ed51bf_::operator() @ 0x101341CF (_lambda_362d8e27390f6f408a7b0bb003ed51bf_--operator().c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?lock_exclusive@srwlock@wil@@QAE?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAU_RTL_SRWLOCK@@P6GXPAU1@@Z$1?ReleaseSRWLockExclusive@@YGX0@ZU?$integral_constant@I$00@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x100A89A9 (-lock_exclusive@srwlock@wil@@QAE-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PAU_RTL_S.c)
 *     ??1?$LockHolder@VSRWLock@XWinRT@@UAcquireWrite@detail@2@@detail@XWinRT@@QAE@XZ @ 0x100AB0DF (--1-$LockHolder@VSRWLock@XWinRT@@UAcquireWrite@detail@2@@detail@XWinRT@@QAE@XZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

int __thiscall DragViewEventSource::_CallHandler__lambda_83fec716bbbefcca7f2472fbd0b0e060___(RTL_SRWLOCK *this, int a2)
{
  int v3; // edi
  int v4; // ebx
  int v6; // [esp+10h] [ebp-14h] BYREF
  PVOID v7[3]; // [esp+14h] [ebp-10h] BYREF
  int v8; // [esp+20h] [ebp-4h]

  wil::srwlock::lock_exclusive(this + 12, &v6);
  v8 = 0;
  v7[0] = this[8].Ptr;
  v3 = (int)v7[0];
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)v7);
  LOBYTE(v8) = 1;
  v4 = -2147023728;
  if ( v3 )
    v4 = (*(int (__thiscall **)(_DWORD, int, _DWORD, _DWORD, _DWORD))(*(_DWORD *)v3 + 36))(
           *(_DWORD *)(*(_DWORD *)v3 + 36),
           v3,
           *(_DWORD *)a2,
           **(_DWORD **)(a2 + 4),
           **(unsigned __int8 **)(a2 + 8));
  LOBYTE(v8) = 0;
  if ( v3 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite>::~LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite>((PSRWLOCK *)&v6);
  return v4;
}
