/*
 * XREFs of ?Stop@ReconcileMonitors@MonitorManagerTelemetry@@QAEXI@Z @ 0x100CBE23
 * Callers:
 *     ?_HandleDisplayChangeNotificationInternal@CImmersiveMonitorManager@@AAEJW4DisplayChangeSource@@@Z @ 0x100CBA2B (-_HandleDisplayChangeNotificationInternal@CImmersiveMonitorManager@@AAEJW4DisplayChangeSource@@@.c)
 * Callees:
 *     ?zInternalStop@?$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXXZ @ 0x100A88BE (-zInternalStop@-$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflec.c)
 *     __tlgWriteTransfer_EventWriteTransfer@24 @ 0x100CD1B4 (__tlgWriteTransfer_EventWriteTransfer@24.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?Instance@MonitorManagerLogging@@KGPAV1@XZ @ 0x1014414E (-Instance@MonitorManagerLogging@@KGPAV1@XZ.c)
 *     ??$Write@U?$_tlgWrapperByRef@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@U3@U2@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@3ABU?$_tlgWrapperByVal@$03@@ABU?$_tlgWrapSz@D@@454ABU?$_tlgWrapSz@G@@454564564454@Z @ 0x1024EBF4 (--$Write@U-$_tlgWrapperByRef@$07@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U3_ea_1024EBF4.c)
 */

void __thiscall MonitorManagerTelemetry::ReconcileMonitors::Stop(
        MonitorManagerTelemetry::ReconcileMonitors *this,
        int *a2)
{
  int *v3; // esi
  int v4; // eax
  int *v5; // esi
  struct MonitorManagerLogging *v6; // eax
  _DWORD *v7; // ebx
  DWORD CurrentThreadId; // eax
  int v9; // esi
  int v10; // edx
  _DWORD *v11; // ecx
  int v12; // [esp+10h] [ebp-C0h] BYREF
  _DWORD *v13; // [esp+14h] [ebp-BCh] BYREF
  int *v14; // [esp+18h] [ebp-B8h] BYREF
  unsigned int v15; // [esp+1Ch] [ebp-B4h] BYREF
  int v16; // [esp+20h] [ebp-B0h] BYREF
  int v17; // [esp+24h] [ebp-ACh] BYREF
  int v18; // [esp+28h] [ebp-A8h] BYREF
  int v19; // [esp+2Ch] [ebp-A4h] BYREF
  int v20; // [esp+30h] [ebp-A0h] BYREF
  int v21; // [esp+34h] [ebp-9Ch] BYREF
  int v22; // [esp+38h] [ebp-98h] BYREF
  int v23; // [esp+3Ch] [ebp-94h] BYREF
  int v24; // [esp+40h] [ebp-90h] BYREF
  int v25; // [esp+44h] [ebp-8Ch] BYREF
  int v26; // [esp+48h] [ebp-88h] BYREF
  int v27; // [esp+4Ch] [ebp-84h] BYREF
  int v28; // [esp+50h] [ebp-80h] BYREF
  int v29; // [esp+54h] [ebp-7Ch] BYREF
  int v30; // [esp+58h] [ebp-78h] BYREF
  int v31; // [esp+5Ch] [ebp-74h] BYREF
  _DWORD v32[2]; // [esp+60h] [ebp-70h] BYREF
  _BYTE v33[32]; // [esp+68h] [ebp-68h] BYREF
  int *v34; // [esp+88h] [ebp-48h]
  int v35; // [esp+8Ch] [ebp-44h]
  int v36; // [esp+90h] [ebp-40h]
  int v37; // [esp+94h] [ebp-3Ch]
  int *v38; // [esp+98h] [ebp-38h]
  int v39; // [esp+9Ch] [ebp-34h]
  int v40; // [esp+A0h] [ebp-30h]
  int v41; // [esp+A4h] [ebp-2Ch]
  _DWORD *v42; // [esp+A8h] [ebp-28h]
  int v43; // [esp+ACh] [ebp-24h]
  int v44; // [esp+B0h] [ebp-20h]
  int v45; // [esp+B4h] [ebp-1Ch]
  int **v46; // [esp+B8h] [ebp-18h]
  int v47; // [esp+BCh] [ebp-14h]
  int v48; // [esp+C0h] [ebp-10h]
  int v49; // [esp+C4h] [ebp-Ch]

  v3 = (int *)*((_DWORD *)this + 6);
  v4 = v3[15];
  if ( v4 < 0 && v4 == v3[17] )
    v5 = v3 + 16;
  else
    v5 = 0;
  wil::ActivityBase<PWSExperienceManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((_DWORD **)this);
  v6 = MonitorManagerLogging::Instance();
  if ( v5 )
  {
    v11 = (_DWORD *)*((_DWORD *)v6 + 1);
    if ( *v11 > 5u )
    {
      v15 = (unsigned int)a2;
      v16 = v5[6];
      v17 = v5[9];
      v18 = v5[2];
      v19 = v5[16];
      v20 = v5[15];
      v21 = v5[14];
      v22 = v5[13];
      v23 = v5[12];
      v24 = v5[11];
      v25 = v5[10];
      v26 = v5[4];
      v27 = v5[3];
      v28 = *v5;
      v29 = v5[17];
      v30 = v5[8];
      v31 = v5[7];
      v12 = v5[1];
      v13 = v32;
      v32[1] = 0;
      v32[0] = 0x1000000;
      v14 = &`InputDial::InputDialTelemetry::ProcessItemClickDownEventActivity::StopActivity'::`19'::_tlgActivityPrivacyTag;
      _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
        *((_DWORD *)this + 6) + 8,
        v11,
        &v14,
        &v13,
        &v12,
        &v31,
        &v30,
        &v29,
        &v28,
        &v27,
        &v26,
        &v25,
        &v24,
        &v23,
        &v22,
        &v21,
        &v20,
        &v19,
        &v18,
        &v17,
        &v16,
        &v15);
    }
  }
  else
  {
    v7 = (_DWORD *)*((_DWORD *)v6 + 1);
    if ( *v7 > 5u )
    {
      CurrentThreadId = GetCurrentThreadId();
      v9 = *((_DWORD *)this + 6);
      v34 = `CSnapComponentTelemetry::EnumSnappedWindows::StartActivity'::`4'::_tlgActivityPrivacyTag;
      v10 = *(_DWORD *)(v9 + 60);
      v13 = (_DWORD *)CurrentThreadId;
      v46 = &v14;
      v42 = &v13;
      v38 = &v12;
      v14 = a2;
      v12 = v10;
      v48 = 4;
      v47 = 0;
      v49 = 0;
      v43 = 0;
      v44 = 4;
      v45 = 0;
      v39 = 0;
      v40 = 4;
      v41 = 0;
      v35 = 0;
      v36 = 8;
      v37 = 0;
      _tlgWriteTransfer_EventWriteTransfer(
        (int)v7,
        (int)byte_1005D4DD,
        (LPCGUID)(v9 + 8),
        0,
        6u,
        (PEVENT_DATA_DESCRIPTOR)v33);
    }
  }
  if ( *((_DWORD *)this + 4) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((MonitorManagerTelemetry::ReconcileMonitors *)((char *)this + 4));
}
