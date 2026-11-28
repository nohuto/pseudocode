/*
 * XREFs of ?Stop@RaiseWnfIfStateChanged@QuietHoursServiceTraceProvider@@QAEXI_N00@Z @ 0x100D52C0
 * Callers:
 *     ?RaiseWnfIfStateChanged@QuietHoursService@@AAEXXZ @ 0x100D5057 (-RaiseWnfIfStateChanged@QuietHoursService@@AAEXXZ.c)
 * Callees:
 *     ?zInternalStop@?$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXXZ @ 0x100A88BE (-zInternalStop@-$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflec.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     __tlgKeywordOn@12 @ 0x100CDEE0 (__tlgKeywordOn@12.c)
 *     ?Instance@QuietHoursServiceTraceProvider@@KGPAV1@XZ @ 0x100CF3AE (-Instance@QuietHoursServiceTraceProvider@@KGPAV1@XZ.c)
 *     ??$Write@U?$_tlgWrapperByRef@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U?$_tlgWrapperByVal@$00@@U5@U5@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@3ABU?$_tlgWrapperByVal@$03@@ABU?$_tlgWrapSz@D@@454ABU?$_tlgWrapSz@G@@454564564ABU?$_tlgWrapperByVal@$00@@77@Z @ 0x102DC450 (--$Write@U-$_tlgWrapperByRef@$07@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U3_ea_102DC450.c)
 *     ??$Write@U?$_tlgWrapperByRef@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@U?$_tlgWrapperByVal@$00@@U3@U3@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@ABU?$_tlgWrapperByVal@$03@@44ABU?$_tlgWrapperByVal@$00@@55@Z @ 0x102DCD34 (--$Write@U-$_tlgWrapperByRef@$07@@U-$_tlgWrapperByVal@$03@@U2@U2@U-$_tlgWrapperByVal@$00@@U3@U3@.c)
 */

void __thiscall QuietHoursServiceTraceProvider::RaiseWnfIfStateChanged::Stop(
        QuietHoursServiceTraceProvider::RaiseWnfIfStateChanged *this,
        unsigned int a2,
        bool a3,
        bool a4,
        bool a5)
{
  int *v6; // esi
  int v7; // eax
  int *v8; // esi
  struct QuietHoursServiceTraceProvider *v9; // eax
  _QWORD *v10; // ebx
  _QWORD *v11; // ecx
  int v12; // ecx
  DWORD CurrentThreadId; // eax
  int v14; // esi
  int v15; // edx
  _BYTE v16[7]; // [esp+11h] [ebp-4Fh] BYREF
  int v17; // [esp+18h] [ebp-48h] BYREF
  int v18; // [esp+1Ch] [ebp-44h] BYREF
  int v19; // [esp+20h] [ebp-40h] BYREF
  int v20; // [esp+24h] [ebp-3Ch] BYREF
  int v21; // [esp+28h] [ebp-38h] BYREF
  int v22; // [esp+2Ch] [ebp-34h] BYREF
  int v23; // [esp+30h] [ebp-30h] BYREF
  int v24; // [esp+34h] [ebp-2Ch] BYREF
  int v25; // [esp+38h] [ebp-28h] BYREF
  int v26; // [esp+3Ch] [ebp-24h] BYREF
  int v27; // [esp+40h] [ebp-20h] BYREF
  int v28; // [esp+44h] [ebp-1Ch] BYREF
  int v29; // [esp+48h] [ebp-18h] BYREF
  int v30; // [esp+4Ch] [ebp-14h] BYREF
  int v31; // [esp+50h] [ebp-10h] BYREF
  int v32; // [esp+54h] [ebp-Ch] BYREF
  _DWORD v33[2]; // [esp+58h] [ebp-8h] BYREF

  v6 = (int *)*((_DWORD *)this + 6);
  v7 = v6[15];
  if ( v7 < 0 && v7 == v6[17] )
    v8 = v6 + 16;
  else
    v8 = 0;
  wil::ActivityBase<PWSExperienceManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((_DWORD **)this);
  v9 = QuietHoursServiceTraceProvider::Instance();
  if ( v8 )
  {
    v11 = (_QWORD *)*((_DWORD *)v9 + 1);
    if ( *(_DWORD *)v11 > 5u && _tlgKeywordOn(v11, 0x200000000000LL) )
    {
      v16[1] = a4;
      v16[2] = a3;
      *(_DWORD *)&v16[3] = a2;
      v17 = v8[16];
      v18 = v8[15];
      v19 = v8[14];
      v20 = v8[13];
      v21 = v8[12];
      v22 = v8[11];
      v23 = v8[10];
      v24 = v8[4];
      v25 = v8[3];
      v26 = *v8;
      v27 = v8[17];
      v28 = v8[8];
      v29 = v8[7];
      v30 = v8[1];
      v31 = (int)v33;
      v33[1] = 0;
      v33[0] = 0x1000000;
      v16[0] = 0;
      v32 = (int)`QuietHoursServiceTraceProvider::RaiseWnfIfStateChanged::StartActivity'::`4'::_tlgActivityPrivacyTag;
      _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
        *((_DWORD *)this + 6) + 8,
        v12,
        &v32,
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
        &v16[3],
        &v16[2],
        &v16[1],
        v16);
    }
  }
  else
  {
    v10 = (_QWORD *)*((_DWORD *)v9 + 1);
    if ( *(_DWORD *)v10 > 5u && _tlgKeywordOn(v10, 0x200000000000LL) )
    {
      CurrentThreadId = GetCurrentThreadId();
      v14 = *((_DWORD *)this + 6);
      v29 = (int)`QuietHoursServiceTraceProvider::RaiseWnfIfStateChanged::StartActivity'::`4'::_tlgActivityPrivacyTag;
      v15 = *(_DWORD *)(v14 + 60);
      v31 = CurrentThreadId;
      *(_WORD *)&v16[1] = a4;
      v16[0] = a3;
      v32 = a2;
      v30 = v15;
      _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
        (int)v10,
        (int)dword_1006C83C,
        (LPCGUID)(v14 + 8),
        a2,
        (int)&v29,
        (int)&v30,
        (int)&v31,
        (int)&v32,
        (int)v16,
        (int)&v16[1],
        (int)&v16[2]);
    }
  }
  if ( *((_DWORD *)this + 4) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((QuietHoursServiceTraceProvider::RaiseWnfIfStateChanged *)((char *)this + 4));
}
