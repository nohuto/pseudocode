/*
 * XREFs of ?Uncloak@CSingleViewShellExperience@@QAEJXZ @ 0x1025F1F5
 * Callers:
 *     ?ShowFlyout@CDevicePickerExperienceManager@@UAGJURect@Foundation@Windows@@W4Placement@Popups@UI@4@@Z @ 0x10247580 (-ShowFlyout@CDevicePickerExperienceManager@@UAGJURect@Foundation@Windows@@W4Placement@Popups@UI@.c)
 * Callees:
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x100AC30F (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ?Destroy@?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x100AD112 (-Destroy@-$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag.c)
 *     ?reset@?$shared_object@V?$ActivityData@VSingleViewExperienceLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEXXZ @ 0x100AE227 (-reset@-$shared_object@V-$ActivityData@VSingleViewExperienceLogging@@U_TlgReflectorTag_Param0IsP.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Instance@SingleViewExperienceLogging@@KGPAV1@XZ @ 0x100CB264 (-Instance@SingleViewExperienceLogging@@KGPAV1@XZ.c)
 *     ??0?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x100CB665 (--0-$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param.c)
 *     ?Stop@?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x100CB6A0 (-Stop@-$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Pa.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ??$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x1019EEA5 (--$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ?StartActivity@Uncloak@SingleViewExperienceTelemetry@@QAEXPBG0@Z @ 0x1025E048 (-StartActivity@Uncloak@SingleViewExperienceTelemetry@@QAEXPBG0@Z.c)
 */

int __thiscall CSingleViewShellExperience::Uncloak(HSTRING *this)
{
  const unsigned __int16 *StringRawBuffer; // edi
  const unsigned __int16 *v3; // esi
  int v4; // ecx
  int v5; // esi
  int v6; // edx
  int v7; // ecx
  struct SingleViewExperienceLogging *v8; // eax
  unsigned int v10; // [esp+0h] [ebp-E0h]
  const char *v11; // [esp+4h] [ebp-DCh]
  int v12; // [esp+8h] [ebp-D8h]
  void **v13; // [esp+10h] [ebp-D0h] BYREF
  _BYTE v14[12]; // [esp+14h] [ebp-CCh] BYREF
  int v15; // [esp+20h] [ebp-C0h]
  int v16; // [esp+2Ch] [ebp-B4h]
  GUID v17; // [esp+34h] [ebp-ACh] BYREF
  _BYTE v18[104]; // [esp+54h] [ebp-8Ch] BYREF
  volatile signed __int32 *v19; // [esp+BCh] [ebp-24h] BYREF
  volatile signed __int32 *v20[6]; // [esp+C8h] [ebp-18h] BYREF
  int retaddr; // [esp+E4h] [ebp+4h]

  StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(this[2], 0);
  v3 = (const unsigned __int16 *)WindowsGetStringRawBuffer(this[1], 0);
  wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v13,
    (int)"Uncloak",
    v4);
  v13 = &SingleViewExperienceTelemetry::Uncloak::`vftable';
  SingleViewExperienceTelemetry::Uncloak::StartActivity(
    (SingleViewExperienceTelemetry::Uncloak *)&v13,
    v3,
    StringRawBuffer);
  v20[5] = 0;
  if ( this[5] != (HSTRING)2 )
  {
    v5 = -2147024809;
    v6 = 1057;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      v6,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
      (void *)v5,
      v10,
      v11,
      v12);
    goto LABEL_8;
  }
  v5 = (*(int (__thiscall **)(HSTRING, HSTRING *))(*(_DWORD *)this[16] + 16))(this[16], this);
  if ( v5 < 0 )
  {
    v6 = 1058;
    goto LABEL_5;
  }
  v5 = (*(int (__thiscall **)(HSTRING))(*(_DWORD *)this[15] + 20))(this[15]);
  if ( v5 >= 0 )
  {
    (*(void (__thiscall **)(HSTRING, HSTRING *))(*(_DWORD *)this[16] + 20))(this[16], this);
    wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      &v13,
      v7);
    v5 = 0;
  }
LABEL_8:
  v13 = &SingleViewExperienceTelemetry::Uncloak::`vftable';
  wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((int)&v13);
  wil::details::shared_object<wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<SingleViewExperienceLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(v20);
  wil::details::shared_buffer::reset(&v19);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v18);
  if ( v16 == 1 )
  {
    v16 = 2;
    v8 = SingleViewExperienceLogging::Instance();
    _tlgWriteActivityAutoStop<35184372088832,5>(*((_QWORD **)v8 + 1), &v17);
  }
  v16 = 3;
  if ( v15 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v14);
  return v5;
}
