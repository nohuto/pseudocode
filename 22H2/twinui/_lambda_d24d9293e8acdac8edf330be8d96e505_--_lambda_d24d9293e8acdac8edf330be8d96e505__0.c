/*
 * XREFs of _lambda_d24d9293e8acdac8edf330be8d96e505_::_lambda_d24d9293e8acdac8edf330be8d96e505__0 @ 0x1802AF81C
 * Callers:
 *     ?ShowForLaunch@ModalWindowExperienceManager@@UEAAJPEAUHSTRING__@@0PEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPEAU?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@7@PEAUEventRegistrationToken@@@Z @ 0x1802B8C50 (-ShowForLaunch@ModalWindowExperienceManager@@UEAAJPEAUHSTRING__@@0PEAUIModalExperienceDefaultOpt.c)
 * Callees:
 *     ?IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ @ 0x18012DE98 (-IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ.c)
 *     ?_Reset0@?$_Ptr_base@VCCrashDetector@@@std@@QEAAXPEAVCCrashDetector@@PEAV_Ref_count_base@2@@Z @ 0x18015556C (-_Reset0@-$_Ptr_base@VCCrashDetector@@@std@@QEAAXPEAVCCrashDetector@@PEAV_Ref_count_base@2@@Z.c)
 */

_QWORD *__fastcall lambda_d24d9293e8acdac8edf330be8d96e505_::_lambda_d24d9293e8acdac8edf330be8d96e505__0(
        _QWORD *a1,
        __int64 a2,
        __int64 *a3,
        __int64 *a4,
        __int64 *a5)
{
  _QWORD *v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // rdx
  __int64 v12; // rdx
  signed __int64 v13; // rax
  signed __int64 v14; // rtt

  a1[2] = 0LL;
  *a1 = a2;
  v7 = a1 + 1;
  *v7 = 0LL;
  v8 = a3[1];
  v9 = *a3;
  if ( v8 )
    _InterlockedIncrement((volatile signed __int32 *)(v8 + 8));
  std::_Ptr_base<CCrashDetector>::_Reset0(v7, v9, v8);
  a1[3] = 0LL;
  a1[4] = 0LL;
  v10 = a4[1];
  v11 = *a4;
  if ( v10 )
    _InterlockedIncrement((volatile signed __int32 *)(v10 + 8));
  std::_Ptr_base<CCrashDetector>::_Reset0(a1 + 3, v11, v10);
  v12 = *a5;
  a1[5] = *a5;
  if ( v12 )
  {
    v13 = *(_QWORD *)(v12 + 232);
    while ( v13 >= 0 )
    {
      if ( (_DWORD)v13 != 0x7FFFFFFF )
      {
        v14 = v13;
        v13 = _InterlockedCompareExchange64((volatile signed __int64 *)(v12 + 232), v13 + 1, v13);
        if ( v14 != v13 )
          continue;
      }
      return a1;
    }
    Microsoft::WRL::Details::StrongReference::IncrementStrongReference(
      (Microsoft::WRL::Details *)(2 * v13 + 16),
      (volatile int *)v12);
  }
  return a1;
}
