/*
 * XREFs of ?StopActivity@EnumSnappedWindows@CSnapComponentTelemetry@@MAEXXZ @ 0x100DC2F0
 * Callers:
 *     <none>
 * Callees:
 *     ?zInternalStop@?$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXXZ @ 0x100A88BE (-zInternalStop@-$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflec.c)
 *     ?Instance@WindowManagementLogging@@KGPAV1@XZ @ 0x100ADCD4 (-Instance@WindowManagementLogging@@KGPAV1@XZ.c)
 *     ?LockExclusive@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AAE?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAU_RTL_SRWLOCK@@P6GXPAU1@@Z$1?ReleaseSRWLockExclusive@@YGX0@ZU?$integral_constant@I$00@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x100E9C3B (-LockExclusive@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsPro.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ??$Write@U?$_tlgWrapperByRef@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@U3@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@3ABU?$_tlgWrapperByVal@$03@@ABU?$_tlgWrapSz@D@@454ABU?$_tlgWrapSz@G@@45456456445@Z @ 0x1019D28F (--$Write@U-$_tlgWrapperByRef@$07@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U3_ea_1019D28F.c)
 *     ?Log_Hr@in1diag3@details@wil@@YGJPAXIPBDJ@Z @ 0x1019E3D0 (-Log_Hr@in1diag3@details@wil@@YGJPAXIPBDJ@Z.c)
 */

void __thiscall CSnapComponentTelemetry::EnumSnappedWindows::StopActivity(
        CSnapComponentTelemetry::EnumSnappedWindows *this)
{
  int *v2; // edi
  int v3; // eax
  int *v4; // edi
  _DWORD *v5; // ecx
  int v6; // edi
  DWORD CurrentThreadId; // eax
  int v8; // edx
  int v9; // ecx
  char *v10; // esi
  int *v11; // ecx
  int v12; // eax
  unsigned int v13; // [esp+0h] [ebp-E8h]
  const char *v14; // [esp+4h] [ebp-E4h]
  int v15; // [esp+8h] [ebp-E0h]
  EVENT_DESCRIPTOR EventDescriptor; // [esp+10h] [ebp-D8h] BYREF
  _DWORD v17[2]; // [esp+20h] [ebp-C8h] BYREF
  int v18; // [esp+28h] [ebp-C0h] BYREF
  DWORD v19; // [esp+2Ch] [ebp-BCh] BYREF
  int v20; // [esp+30h] [ebp-B8h] BYREF
  int v21; // [esp+34h] [ebp-B4h] BYREF
  int *v22; // [esp+38h] [ebp-B0h] BYREF
  _DWORD *v23; // [esp+3Ch] [ebp-ACh] BYREF
  int v24; // [esp+40h] [ebp-A8h] BYREF
  int v25; // [esp+44h] [ebp-A4h] BYREF
  int v26; // [esp+48h] [ebp-A0h] BYREF
  int v27; // [esp+4Ch] [ebp-9Ch] BYREF
  int v28; // [esp+50h] [ebp-98h] BYREF
  int v29; // [esp+54h] [ebp-94h] BYREF
  int v30; // [esp+58h] [ebp-90h] BYREF
  int v31; // [esp+5Ch] [ebp-8Ch] BYREF
  int v32; // [esp+60h] [ebp-88h] BYREF
  int v33; // [esp+64h] [ebp-84h] BYREF
  int v34; // [esp+68h] [ebp-80h] BYREF
  int v35; // [esp+6Ch] [ebp-7Ch] BYREF
  int v36; // [esp+70h] [ebp-78h] BYREF
  int v37; // [esp+74h] [ebp-74h] BYREF
  int v38; // [esp+78h] [ebp-70h] BYREF
  int v39; // [esp+7Ch] [ebp-6Ch] BYREF
  int v40; // [esp+80h] [ebp-68h] BYREF
  void (__stdcall *v41)(PSRWLOCK); // [esp+84h] [ebp-64h] BYREF
  _DWORD v42[23]; // [esp+88h] [ebp-60h] BYREF
  int v43; // [esp+E4h] [ebp-4h]

  v2 = (int *)*((_DWORD *)this + 6);
  v3 = v2[15];
  if ( v3 < 0 && v3 == v2[17] )
    v4 = v2 + 16;
  else
    v4 = 0;
  if ( v4 )
  {
    wil::ActivityBase<PWSExperienceManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((_DWORD **)this);
    v5 = (_DWORD *)*((_DWORD *)WindowManagementLogging::Instance() + 1);
    if ( *v5 > 5u )
    {
      v40 = v4[6];
      v39 = v4[9];
      v38 = v4[2];
      v37 = v4[16];
      v36 = v4[15];
      v35 = v4[14];
      v34 = v4[13];
      v33 = v4[12];
      v32 = v4[11];
      v31 = v4[10];
      v30 = v4[4];
      v29 = v4[3];
      v28 = *v4;
      v27 = v4[17];
      v26 = v4[8];
      v25 = v4[7];
      v24 = v4[1];
      v23 = v17;
      v17[0] = 0x1000000;
      v17[1] = 0;
      v22 = &`InputDial::InputDialTelemetry::ProcessItemClickDownEventActivity::StopActivity'::`19'::_tlgActivityPrivacyTag;
      _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        *((_DWORD *)this + 6) + 8,
        v5,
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
        &v34,
        &v35,
        &v36,
        &v37,
        &v38,
        &v39,
        &v40);
    }
  }
  else
  {
    wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(&v21);
    **((_DWORD **)this + 6) = 2;
    v43 = 0;
    if ( v21 )
    {
      v20 = v21;
      v41 = ReleaseSRWLockExclusive;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v41, &v20);
    }
    v43 = -1;
    v6 = *((_DWORD *)WindowManagementLogging::Instance() + 1);
    if ( *(_DWORD *)v6 > 5u )
    {
      CurrentThreadId = GetCurrentThreadId();
      v8 = *((_DWORD *)this + 6);
      v42[17] = 0;
      v42[19] = 0;
      v9 = *(_DWORD *)(v8 + 60);
      v19 = CurrentThreadId;
      v42[16] = &v19;
      v42[12] = &v18;
      *(_DWORD *)&EventDescriptor.Level = 517;
      v42[0] = *(_DWORD *)(v6 + 4);
      v18 = v9;
      v42[18] = 4;
      v42[13] = 0;
      v42[14] = 4;
      v42[15] = 0;
      v42[8] = `CSnapComponentTelemetry::EnumSnappedWindows::StartActivity'::`4'::_tlgActivityPrivacyTag;
      v42[9] = 0;
      v42[10] = 8;
      v42[11] = 0;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      EventDescriptor.Keyword = 0LL;
      v42[1] = 0;
      v42[2] = *(unsigned __int16 *)v42[0];
      v42[3] = 2;
      v42[4] = &word_1006FB3E;
      v42[5] = 0;
      v42[6] = 71;
      v42[7] = 1;
      v41 = (void (__stdcall *)(PSRWLOCK))(&_TraceLoggingMetadataEnd - (const UINT8 *)&_TraceLoggingMetadata);
      EventWriteTransfer(*(_QWORD *)(v6 + 24), &EventDescriptor, (LPCGUID)(v8 + 8), 0, 5u, (PEVENT_DATA_DESCRIPTOR)v42);
    }
  }
  if ( *((_DWORD *)this + 4) )
  {
    v10 = (char *)this + 4;
    if ( *((_DWORD *)v10 + 3) != GetCurrentThreadId() )
      wil::details::in1diag3::Log_Hr(
        (wil::details::in1diag3 *)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\result.h",
        (void *)0x8007029C,
        v13,
        v14,
        v15);
    v11 = *(int **)v10;
    *((_DWORD *)v10 + 3) = 0;
    while ( 1 )
    {
      v12 = *v11;
      if ( !*v11 )
        break;
      if ( (char *)v12 == v10 )
      {
        *v11 = *((_DWORD *)v10 + 2);
        break;
      }
      v11 = (int *)(v12 + 8);
      *(_DWORD *)v10 = v12 + 8;
    }
    *(_DWORD *)v10 = 0;
  }
}
