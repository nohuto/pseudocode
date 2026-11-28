/*
 * XREFs of ?StopActivity@CalculateRudeWindows@RudeWindowTraceLogging@@MAEXXZ @ 0x100A3990
 * Callers:
 *     <none>
 * Callees:
 *     ?zInternalStop@?$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXXZ @ 0x100A88BE (-zInternalStop@-$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflec.c)
 *     ?Instance@WindowManagementLogging@@KGPAV1@XZ @ 0x100ADCD4 (-Instance@WindowManagementLogging@@KGPAV1@XZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ??$Write@U?$_tlgWrapperByRef@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@U3@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@3ABU?$_tlgWrapperByVal@$03@@ABU?$_tlgWrapSz@D@@454ABU?$_tlgWrapSz@G@@45456456445@Z @ 0x1019D28F (--$Write@U-$_tlgWrapperByRef@$07@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U3_ea_1019D28F.c)
 *     ?Log_Hr@in1diag3@details@wil@@YGJPAXIPBDJ@Z @ 0x1019E3D0 (-Log_Hr@in1diag3@details@wil@@YGJPAXIPBDJ@Z.c)
 */

void __thiscall RudeWindowTraceLogging::CalculateRudeWindows::StopActivity(
        RudeWindowTraceLogging::CalculateRudeWindows *this)
{
  int *v2; // eax
  int v3; // ecx
  int *v4; // edi
  _DWORD *v5; // ecx
  RTL_SRWLOCK *v6; // edi
  RTL_SRWLOCK *v7; // edi
  int *v8; // eax
  char v9; // bl
  int v10; // edi
  DWORD CurrentThreadId; // eax
  int v12; // edx
  int v13; // ecx
  char *v14; // esi
  int *v15; // ecx
  int v16; // eax
  unsigned int v17; // [esp+0h] [ebp-F8h]
  const char *v18; // [esp+4h] [ebp-F4h]
  int v19; // [esp+8h] [ebp-F0h]
  EVENT_DESCRIPTOR EventDescriptor; // [esp+10h] [ebp-E8h] BYREF
  _DWORD v21[3]; // [esp+20h] [ebp-D8h] BYREF
  DWORD v22; // [esp+2Ch] [ebp-CCh] BYREF
  RTL_SRWLOCK *v23; // [esp+30h] [ebp-C8h] BYREF
  void (__stdcall *v24)(PSRWLOCK); // [esp+34h] [ebp-C4h] BYREF
  int v25; // [esp+38h] [ebp-C0h] BYREF
  int v26; // [esp+3Ch] [ebp-BCh] BYREF
  void (__stdcall *v27)(PSRWLOCK); // [esp+40h] [ebp-B8h] BYREF
  int v28; // [esp+44h] [ebp-B4h] BYREF
  int v29; // [esp+48h] [ebp-B0h] BYREF
  int *v30; // [esp+4Ch] [ebp-ACh] BYREF
  _DWORD *v31; // [esp+50h] [ebp-A8h] BYREF
  int v32; // [esp+54h] [ebp-A4h] BYREF
  int v33; // [esp+58h] [ebp-A0h] BYREF
  int v34; // [esp+5Ch] [ebp-9Ch] BYREF
  int v35; // [esp+60h] [ebp-98h] BYREF
  int v36; // [esp+64h] [ebp-94h] BYREF
  int v37; // [esp+68h] [ebp-90h] BYREF
  int v38; // [esp+6Ch] [ebp-8Ch] BYREF
  int v39; // [esp+70h] [ebp-88h] BYREF
  int v40; // [esp+74h] [ebp-84h] BYREF
  int v41; // [esp+78h] [ebp-80h] BYREF
  int v42; // [esp+7Ch] [ebp-7Ch] BYREF
  int v43; // [esp+80h] [ebp-78h] BYREF
  int v44; // [esp+84h] [ebp-74h] BYREF
  int v45; // [esp+88h] [ebp-70h] BYREF
  int v46; // [esp+8Ch] [ebp-6Ch] BYREF
  int v47; // [esp+90h] [ebp-68h] BYREF
  int v48; // [esp+94h] [ebp-64h] BYREF
  int v49; // [esp+98h] [ebp-60h] BYREF
  void (__stdcall *v50)(PSRWLOCK); // [esp+9Ch] [ebp-5Ch] BYREF
  _DWORD v51[21]; // [esp+A0h] [ebp-58h] BYREF

  v49 = 0;
  v2 = (int *)*((_DWORD *)this + 6);
  v3 = v2[15];
  if ( v3 >= 0 || v3 != v2[17] || (v4 = v2 + 16, v2 == (int *)-64) )
  {
    v6 = (RTL_SRWLOCK *)*((_DWORD *)this + 46);
    if ( v6 )
    {
      v7 = v6 + 39;
      AcquireSRWLockExclusive(v7);
      v8 = &v26;
      v9 = 1;
    }
    else
    {
      v8 = &v29;
      v9 = 2;
      v7 = 0;
    }
    *v8 = 0;
    if ( (v9 & 2) != 0 )
    {
      v9 &= ~2u;
      if ( v29 )
      {
        v28 = v29;
        v27 = ReleaseSRWLockExclusive;
        wistd::invoke<int (__stdcall *)(void *),void * &>(&v27, &v28);
      }
    }
    if ( (v9 & 1) != 0 && v26 )
    {
      v25 = v26;
      v24 = ReleaseSRWLockExclusive;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v24, &v25);
    }
    **((_DWORD **)this + 6) = 2;
    if ( v7 )
    {
      v23 = v7;
      v50 = ReleaseSRWLockExclusive;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v50, &v23);
    }
    v10 = *((_DWORD *)WindowManagementLogging::Instance() + 1);
    if ( *(_DWORD *)v10 > 5u )
    {
      CurrentThreadId = GetCurrentThreadId();
      v12 = *((_DWORD *)this + 6);
      v51[17] = 0;
      v51[18] = 4;
      v51[19] = 0;
      v13 = *(_DWORD *)(v12 + 60);
      v22 = CurrentThreadId;
      v51[16] = &v22;
      v51[12] = &v49;
      *(_DWORD *)&EventDescriptor.Level = 517;
      v51[0] = *(_DWORD *)(v10 + 4);
      v49 = v13;
      v51[13] = 0;
      v51[14] = 4;
      v51[15] = 0;
      v51[8] = `CSnapComponentTelemetry::EnumSnappedWindows::StartActivity'::`4'::_tlgActivityPrivacyTag;
      v51[9] = 0;
      v51[10] = 8;
      v51[11] = 0;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      EventDescriptor.Keyword = 0LL;
      v51[1] = 0;
      v51[2] = *(unsigned __int16 *)v51[0];
      v51[3] = 2;
      v51[4] = &unk_1006D0A4;
      v51[5] = 0;
      v51[6] = 73;
      v51[7] = 1;
      v50 = (void (__stdcall *)(PSRWLOCK))(&_TraceLoggingMetadataEnd - (const UINT8 *)&_TraceLoggingMetadata);
      EventWriteTransfer(
        *(_QWORD *)(v10 + 24),
        &EventDescriptor,
        (LPCGUID)(v12 + 8),
        0,
        5u,
        (PEVENT_DATA_DESCRIPTOR)v51);
    }
  }
  else
  {
    wil::ActivityBase<PWSExperienceManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(this);
    v5 = (_DWORD *)*((_DWORD *)WindowManagementLogging::Instance() + 1);
    if ( *v5 > 5u )
    {
      v48 = v4[6];
      v47 = v4[9];
      v46 = v4[2];
      v45 = v4[16];
      v44 = v4[15];
      v43 = v4[14];
      v42 = v4[13];
      v41 = v4[12];
      v40 = v4[11];
      v39 = v4[10];
      v38 = v4[4];
      v37 = v4[3];
      v36 = *v4;
      v35 = v4[17];
      v34 = v4[8];
      v33 = v4[7];
      v32 = v4[1];
      v31 = v21;
      v21[0] = 0x1000000;
      v21[1] = 0;
      v30 = &`InputDial::InputDialTelemetry::ProcessItemClickDownEventActivity::StopActivity'::`19'::_tlgActivityPrivacyTag;
      _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        *((_DWORD *)this + 6) + 8,
        v5,
        &v30,
        &v31,
        &v32,
        &v33,
        &v34,
        &v35,
        &v36,
        &v37,
        &v38,
        &v39,
        &v40,
        &v41,
        &v42,
        &v43,
        &v44,
        &v45,
        &v46,
        &v47,
        &v48);
    }
  }
  if ( *((_DWORD *)this + 4) )
  {
    v14 = (char *)this + 4;
    if ( *((_DWORD *)v14 + 3) != GetCurrentThreadId() )
      wil::details::in1diag3::Log_Hr(
        (wil::details::in1diag3 *)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\result.h",
        (void *)0x8007029C,
        v17,
        v18,
        v19);
    v15 = *(int **)v14;
    *((_DWORD *)v14 + 3) = 0;
    v16 = *v15;
    if ( *v15 )
    {
      while ( (char *)v16 != v14 )
      {
        v15 = (int *)(v16 + 8);
        *(_DWORD *)v14 = v16 + 8;
        v16 = *(_DWORD *)(v16 + 8);
        if ( !v16 )
          goto LABEL_27;
      }
      *v15 = *((_DWORD *)v14 + 2);
    }
LABEL_27:
    *(_DWORD *)v14 = 0;
  }
}
