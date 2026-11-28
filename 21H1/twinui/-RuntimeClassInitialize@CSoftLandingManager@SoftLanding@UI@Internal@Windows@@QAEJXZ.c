/*
 * XREFs of ?RuntimeClassInitialize@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@QAEJXZ @ 0x10108E7F
 * Callers:
 *     ??$MakeAndInitialize@VCSoftLandingManager@SoftLanding@UI@Internal@Windows@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x101084F8 (--$MakeAndInitialize@VCSoftLandingManager@SoftLanding@UI@Internal@Windows@@UIUnknown@@$$V@Detail.c)
 * Callees:
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x100AC30F (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QAE@PAUIFailureCallback@12@PAUCallContextInfo@2@_N@Z @ 0x100CE0A2 (--0ThreadFailureCallbackHolder@details@wil@@QAE@PAUIFailureCallback@12@PAUCallContextInfo@2@_N@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_RuntimeClassInitializeHelper@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@AAEJXZ @ 0x10108D28 (-_RuntimeClassInitializeHelper@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@AAEJXZ.c)
 *     ?Destroy@?$ActivityBase@VSoftLandingLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x10108D9C (-Destroy@-$ActivityBase@VSoftLandingLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderTyp.c)
 *     ??0?$ActivityData@VSoftLandingLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VSoftLandingLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD@Z @ 0x10108F6B (--0-$ActivityData@VSoftLandingLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityBase@V.c)
 *     ?StartActivity@SoftLandingManagerInitializeActivity@SoftLandingTelemetry@@QAEXXZ @ 0x1010A9A8 (-StartActivity@SoftLandingManagerInitializeActivity@SoftLandingTelemetry@@QAEXXZ.c)
 *     ?Stop@?$ActivityBase@VSoftLandingLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x1010AA13 (-Stop@-$ActivityBase@VSoftLandingLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ?Instance@SoftLandingLogging@@KGPAV1@XZ @ 0x1013613F (-Instance@SoftLandingLogging@@KGPAV1@XZ.c)
 *     ??$_tlgWriteActivityAutoStop@$0A@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x1019D752 (--$_tlgWriteActivityAutoStop@$0A@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 */

void *__thiscall Windows::Internal::UI::SoftLanding::CSoftLandingManager::RuntimeClassInitialize(
        Windows::Internal::UI::SoftLanding::CSoftLandingManager *this)
{
  int v2; // ecx
  void *v3; // eax
  int v4; // ecx
  void *v5; // edi
  volatile signed __int32 *v7; // esi
  struct SoftLandingLogging *v8; // eax
  struct SoftLandingLogging *v9; // eax
  unsigned int v10; // [esp+0h] [ebp-DCh]
  const char *v11; // [esp+4h] [ebp-D8h]
  int v12; // [esp+8h] [ebp-D4h]
  void **v13; // [esp+10h] [ebp-CCh] BYREF
  _BYTE v14[12]; // [esp+14h] [ebp-C8h] BYREF
  int v15; // [esp+20h] [ebp-BCh]
  int *v16; // [esp+28h] [ebp-B4h]
  int v17; // [esp+2Ch] [ebp-B0h] BYREF
  GUID ActivityId; // [esp+34h] [ebp-A8h] BYREF
  _BYTE v19[104]; // [esp+54h] [ebp-88h] BYREF
  volatile signed __int32 *v20; // [esp+BCh] [ebp-20h] BYREF
  volatile signed __int32 **v21; // [esp+C8h] [ebp-14h]
  int v22; // [esp+D8h] [ebp-4h]
  int retaddr; // [esp+E0h] [ebp+4h]

  v13 = &wil::ActivityBase<SoftLandingLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::`vftable';
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v14,
    (struct wil::details::IFailureCallback *)&v13,
    (struct wil::CallContextInfo *)v19,
    0);
  v16 = &v17;
  wil::ActivityBase<SoftLandingLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<SoftLandingLogging,_TlgReflectorTag_Param0IsProviderType>::ActivityData<SoftLandingLogging,_TlgReflectorTag_Param0IsProviderType>(v2);
  v21 = 0;
  v13 = &SoftLandingTelemetry::SoftLandingManagerInitializeActivity::`vftable';
  SoftLandingTelemetry::SoftLandingManagerInitializeActivity::StartActivity((SoftLandingTelemetry::SoftLandingManagerInitializeActivity *)&v13);
  v3 = Windows::Internal::UI::SoftLanding::CSoftLandingManager::_RuntimeClassInitializeHelper(this);
  v5 = v3;
  if ( (int)v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      306,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\softlandingmanager.cpp",
      v3,
      v10,
      v11,
      v12);
  }
  else
  {
    wil::ActivityBase<SoftLandingLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v4);
    v5 = 0;
  }
  v13 = &SoftLandingTelemetry::SoftLandingManagerInitializeActivity::`vftable';
  wil::ActivityBase<SoftLandingLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((int)&v13);
  if ( v21 )
  {
    if ( !_InterlockedExchangeAdd((volatile signed __int32 *)v21, 0xFFFFFFFF) )
    {
      v7 = (volatile signed __int32 *)v21;
      if ( v21 )
      {
        v22 = 0;
        wil::details::shared_buffer::reset(v21 + 37);
        v22 = -1;
        wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)(v7 + 11));
        if ( *((_DWORD *)v7 + 1) == 1 )
        {
          *((_DWORD *)v7 + 1) = 2;
          v8 = SoftLandingLogging::Instance();
          _tlgWriteActivityAutoStop<0,5>(*((_DWORD *)v8 + 1), (LPCGUID)(v7 + 3));
        }
        *((_DWORD *)v7 + 1) = 3;
        operator delete((void *)v7);
      }
    }
    v21 = 0;
  }
  v22 = 1;
  wil::details::shared_buffer::reset(&v20);
  v22 = -1;
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v19);
  if ( v17 == 1 )
  {
    v17 = 2;
    v9 = SoftLandingLogging::Instance();
    _tlgWriteActivityAutoStop<0,5>(*((_DWORD *)v9 + 1), &ActivityId);
  }
  v17 = 3;
  if ( v15 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v14);
  return v5;
}
