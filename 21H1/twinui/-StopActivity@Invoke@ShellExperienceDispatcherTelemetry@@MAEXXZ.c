/*
 * XREFs of ?StopActivity@Invoke@ShellExperienceDispatcherTelemetry@@MAEXXZ @ 0x100CDB90
 * Callers:
 *     <none>
 * Callees:
 *     ?zInternalStop@?$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXXZ @ 0x100A88BE (-zInternalStop@-$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflec.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?LockExclusive@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AAE?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAU_RTL_SRWLOCK@@P6GXPAU1@@Z$1?ReleaseSRWLockExclusive@@YGX0@ZU?$integral_constant@I$00@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x100E9C3B (-LockExclusive@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsPro.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?Instance@ShellExperienceDispatcherLogging@@KGPAV1@XZ @ 0x1012AF8C (-Instance@ShellExperienceDispatcherLogging@@KGPAV1@XZ.c)
 *     ??$Write@U?$_tlgWrapperByRef@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@U3@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@3ABU?$_tlgWrapperByVal@$03@@ABU?$_tlgWrapSz@D@@454ABU?$_tlgWrapSz@G@@45456456445@Z @ 0x1019D28F (--$Write@U-$_tlgWrapperByRef@$07@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U3_ea_1019D28F.c)
 */

void __thiscall ShellExperienceDispatcherTelemetry::Invoke::StopActivity(
        ShellExperienceDispatcherTelemetry::Invoke *this)
{
  int *v2; // edi
  int v3; // eax
  int *v4; // edi
  _DWORD *v5; // ecx
  int v6; // edi
  DWORD CurrentThreadId; // eax
  int v8; // edx
  int v9; // ecx
  EVENT_DESCRIPTOR EventDescriptor; // [esp+10h] [ebp-D0h] BYREF
  _DWORD v11[2]; // [esp+20h] [ebp-C0h] BYREF
  int v12; // [esp+28h] [ebp-B8h] BYREF
  DWORD v13; // [esp+2Ch] [ebp-B4h] BYREF
  int v14; // [esp+30h] [ebp-B0h] BYREF
  int v15; // [esp+34h] [ebp-ACh] BYREF
  int *v16; // [esp+38h] [ebp-A8h] BYREF
  _DWORD *v17; // [esp+3Ch] [ebp-A4h] BYREF
  int v18; // [esp+40h] [ebp-A0h] BYREF
  int v19; // [esp+44h] [ebp-9Ch] BYREF
  int v20; // [esp+48h] [ebp-98h] BYREF
  int v21; // [esp+4Ch] [ebp-94h] BYREF
  int v22; // [esp+50h] [ebp-90h] BYREF
  int v23; // [esp+54h] [ebp-8Ch] BYREF
  int v24; // [esp+58h] [ebp-88h] BYREF
  int v25; // [esp+5Ch] [ebp-84h] BYREF
  int v26; // [esp+60h] [ebp-80h] BYREF
  int v27; // [esp+64h] [ebp-7Ch] BYREF
  int v28; // [esp+68h] [ebp-78h] BYREF
  int v29; // [esp+6Ch] [ebp-74h] BYREF
  int v30; // [esp+70h] [ebp-70h] BYREF
  int v31; // [esp+74h] [ebp-6Ch] BYREF
  int v32; // [esp+78h] [ebp-68h] BYREF
  int v33; // [esp+7Ch] [ebp-64h] BYREF
  int v34; // [esp+80h] [ebp-60h] BYREF
  void (__stdcall *v35)(PSRWLOCK); // [esp+84h] [ebp-5Ch] BYREF
  _DWORD v36[21]; // [esp+88h] [ebp-58h] BYREF

  v2 = (int *)*((_DWORD *)this + 6);
  v3 = v2[15];
  if ( v3 < 0 && v3 == v2[17] )
    v4 = v2 + 16;
  else
    v4 = 0;
  if ( v4 )
  {
    wil::ActivityBase<PWSExperienceManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((_DWORD **)this);
    v5 = (_DWORD *)*((_DWORD *)ShellExperienceDispatcherLogging::Instance() + 1);
    if ( *v5 > 5u )
    {
      v34 = v4[6];
      v33 = v4[9];
      v32 = v4[2];
      v31 = v4[16];
      v30 = v4[15];
      v29 = v4[14];
      v28 = v4[13];
      v27 = v4[12];
      v26 = v4[11];
      v25 = v4[10];
      v24 = v4[4];
      v23 = v4[3];
      v22 = *v4;
      v21 = v4[17];
      v20 = v4[8];
      v19 = v4[7];
      v18 = v4[1];
      v17 = v11;
      v11[0] = 0x1000000;
      v11[1] = 0;
      v16 = &`InputDial::InputDialTelemetry::ProcessItemClickDownEventActivity::StopActivity'::`19'::_tlgActivityPrivacyTag;
      _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        *((_DWORD *)this + 6) + 8,
        v5,
        &v16,
        &v17,
        &v18,
        &v19,
        &v20,
        &v21,
        &v22,
        &v23,
        &v24,
        &v25,
        &v26,
        &v27,
        &v28,
        &v29,
        &v30,
        &v31,
        &v32,
        &v33,
        &v34);
    }
  }
  else
  {
    wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(&v15);
    **((_DWORD **)this + 6) = 2;
    if ( v15 )
    {
      v14 = v15;
      v35 = ReleaseSRWLockExclusive;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v35, &v14);
    }
    v6 = *((_DWORD *)ShellExperienceDispatcherLogging::Instance() + 1);
    if ( *(_DWORD *)v6 > 5u )
    {
      CurrentThreadId = GetCurrentThreadId();
      v8 = *((_DWORD *)this + 6);
      v36[17] = 0;
      v36[19] = 0;
      v9 = *(_DWORD *)(v8 + 60);
      v13 = CurrentThreadId;
      v36[16] = &v13;
      v36[12] = &v12;
      *(_DWORD *)&EventDescriptor.Level = 517;
      v36[0] = *(_DWORD *)(v6 + 4);
      v12 = v9;
      v36[18] = 4;
      v36[13] = 0;
      v36[14] = 4;
      v36[15] = 0;
      v36[8] = `CSnapComponentTelemetry::EnumSnappedWindows::StartActivity'::`4'::_tlgActivityPrivacyTag;
      v36[9] = 0;
      v36[10] = 8;
      v36[11] = 0;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      EventDescriptor.Keyword = 0LL;
      v36[1] = 0;
      v36[2] = *(unsigned __int16 *)v36[0];
      v36[3] = 2;
      v36[4] = &word_1004DA62;
      v36[5] = 0;
      v36[6] = 59;
      v36[7] = 1;
      v35 = (void (__stdcall *)(PSRWLOCK))(&_TraceLoggingMetadataEnd - (const UINT8 *)&_TraceLoggingMetadata);
      EventWriteTransfer(*(_QWORD *)(v6 + 24), &EventDescriptor, (LPCGUID)(v8 + 8), 0, 5u, (PEVENT_DATA_DESCRIPTOR)v36);
    }
  }
  if ( *((_DWORD *)this + 4) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((ShellExperienceDispatcherTelemetry::Invoke *)((char *)this + 4));
}
