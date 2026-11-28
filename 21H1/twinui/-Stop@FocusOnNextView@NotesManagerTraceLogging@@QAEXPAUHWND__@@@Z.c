/*
 * XREFs of ?Stop@FocusOnNextView@NotesManagerTraceLogging@@QAEXPAUHWND__@@@Z @ 0x102E78E5
 * Callers:
 *     ?_FocusOnNextView@NotesManager@@AAEJABV?$shared_ptr@UViewInfo@NotesManager@@@std@@@Z @ 0x102F2A43 (-_FocusOnNextView@NotesManager@@AAEJABV-$shared_ptr@UViewInfo@NotesManager@@@std@@@Z.c)
 * Callees:
 *     ?zInternalStop@?$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXXZ @ 0x100A88BE (-zInternalStop@-$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflec.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?Instance@NotesManagerLogging@@KGPAV1@XZ @ 0x10145229 (-Instance@NotesManagerLogging@@KGPAV1@XZ.c)
 *     ??$Write@U?$_tlgWrapperByRef@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@ABU?$_tlgWrapperByVal@$03@@44@Z @ 0x1023C27F (--$Write@U-$_tlgWrapperByRef@$07@@U-$_tlgWrapperByVal@$03@@U2@U2@@-$_tlgWriteTemplate@$$A6GJPBU_.c)
 *     ??$Write@U?$_tlgWrapperByRef@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@U3@U2@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@3ABU?$_tlgWrapperByVal@$03@@ABU?$_tlgWrapSz@D@@454ABU?$_tlgWrapSz@G@@454564564454@Z @ 0x1024EBF4 (--$Write@U-$_tlgWrapperByRef@$07@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U3_ea_1024EBF4.c)
 */

void __thiscall NotesManagerTraceLogging::FocusOnNextView::Stop(
        NotesManagerTraceLogging::FocusOnNextView *this,
        HWND a2)
{
  int *v3; // esi
  int v4; // eax
  int *v5; // esi
  struct NotesManagerLogging *v6; // eax
  _DWORD *v7; // ecx
  _DWORD *v8; // ebx
  DWORD CurrentThreadId; // eax
  int v10; // esi
  int v11; // edx
  HWND v12; // [esp+10h] [ebp-58h] BYREF
  const char *v13; // [esp+14h] [ebp-54h] BYREF
  int v14; // [esp+18h] [ebp-50h] BYREF
  int v15; // [esp+1Ch] [ebp-4Ch] BYREF
  const WCHAR *v16; // [esp+20h] [ebp-48h] BYREF
  const char *v17; // [esp+24h] [ebp-44h] BYREF
  int v18; // [esp+28h] [ebp-40h] BYREF
  const WCHAR *v19; // [esp+2Ch] [ebp-3Ch] BYREF
  const char *v20; // [esp+30h] [ebp-38h] BYREF
  int v21; // [esp+34h] [ebp-34h] BYREF
  const char *v22; // [esp+38h] [ebp-30h] BYREF
  int v23; // [esp+3Ch] [ebp-2Ch] BYREF
  const WCHAR *v24; // [esp+40h] [ebp-28h] BYREF
  int v25; // [esp+44h] [ebp-24h] BYREF
  const char *v26; // [esp+48h] [ebp-20h] BYREF
  int v27; // [esp+4Ch] [ebp-1Ch] BYREF
  int v28; // [esp+50h] [ebp-18h] BYREF
  int v29; // [esp+54h] [ebp-14h] BYREF
  int v30; // [esp+58h] [ebp-10h] BYREF
  int v31; // [esp+5Ch] [ebp-Ch] BYREF
  _DWORD v32[2]; // [esp+60h] [ebp-8h] BYREF

  v3 = (int *)*((_DWORD *)this + 6);
  v4 = v3[15];
  if ( v4 < 0 && v4 == v3[17] )
    v5 = v3 + 16;
  else
    v5 = 0;
  wil::ActivityBase<PWSExperienceManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((_DWORD **)this);
  v6 = NotesManagerLogging::Instance();
  if ( v5 )
  {
    v7 = (_DWORD *)*((_DWORD *)v6 + 1);
    if ( *v7 > 5u )
    {
      v12 = a2;
      v13 = (const char *)v5[6];
      v14 = v5[9];
      v15 = v5[2];
      v16 = (const WCHAR *)v5[16];
      v17 = (const char *)v5[15];
      v18 = v5[14];
      v19 = (const WCHAR *)v5[13];
      v20 = (const char *)v5[12];
      v21 = v5[11];
      v22 = (const char *)v5[10];
      v23 = v5[4];
      v24 = (const WCHAR *)v5[3];
      v25 = *v5;
      v26 = (const char *)v5[17];
      v27 = v5[8];
      v28 = v5[7];
      v29 = v5[1];
      v30 = (int)v32;
      v32[1] = 0;
      v32[0] = 0x1000000;
      v31 = (int)&`InputDial::InputDialTelemetry::ProcessItemClickDownEventActivity::StopActivity'::`19'::_tlgActivityPrivacyTag;
      _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
        (int)v7,
        (unsigned __int8 *)byte_1005F8CD,
        (const GUID *)(*((_DWORD *)this + 6) + 8),
        (int)v7,
        &v31,
        &v30,
        (int)&v29,
        (const char **)&v28,
        (int)&v27,
        &v26,
        (int)&v25,
        &v24,
        (const WCHAR *)&v23,
        &v22,
        (const WCHAR *)&v21,
        &v20,
        &v19,
        (const WCHAR *)&v18,
        &v17,
        &v16,
        (const WCHAR *)&v15,
        (const WCHAR *)&v14,
        &v13,
        (const WCHAR *)&v12);
    }
  }
  else
  {
    v8 = (_DWORD *)*((_DWORD *)v6 + 1);
    if ( *v8 > 5u )
    {
      CurrentThreadId = GetCurrentThreadId();
      v10 = *((_DWORD *)this + 6);
      v28 = (int)&`InputDial::InputDialTelemetry::ProcessItemClickDownEventActivity::StopActivity'::`19'::_tlgActivityPrivacyTag;
      v11 = *(_DWORD *)(v10 + 60);
      v30 = CurrentThreadId;
      v31 = (int)a2;
      v29 = v11;
      _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (int)v8,
        (unsigned __int8 *)byte_1005FA21,
        (LPCGUID)(v10 + 8),
        0,
        &v28,
        (int)&v29,
        (int)&v30,
        (int)&v31);
    }
  }
  if ( *((_DWORD *)this + 4) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((NotesManagerTraceLogging::FocusOnNextView *)((char *)this + 4));
}
