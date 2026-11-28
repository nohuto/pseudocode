/*
 * XREFs of ?Stop@PerformPostPickerTasks@FilePickerTelemetryDesktop@@QAEX_NII@Z @ 0x10339507
 * Callers:
 *     ?v_PerformPostPickerTasks@CFilePickerController@@MAEXPAUPICKER_RESULTS@@@Z @ 0x1033B9E0 (-v_PerformPostPickerTasks@CFilePickerController@@MAEXPAUPICKER_RESULTS@@@Z.c)
 * Callees:
 *     ?zInternalStop@?$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXXZ @ 0x100A88BE (-zInternalStop@-$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflec.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     __tlgKeywordOn@12 @ 0x100CDEE0 (__tlgKeywordOn@12.c)
 *     ??$Write@U?$_tlgWrapperByRef@$07@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@ABU?$_tlgWrapperByVal@$03@@4@Z @ 0x1010B389 (--$Write@U-$_tlgWrapperByRef@$07@@U-$_tlgWrapperByVal@$03@@U2@@-$_tlgWriteTemplate@$$A6GJPBU_tlg.c)
 *     ?Instance@FileExplorerLogging@@KGPAV1@XZ @ 0x101459ED (-Instance@FileExplorerLogging@@KGPAV1@XZ.c)
 *     ??$Write@U?$_tlgWrapperByRef@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@3ABU?$_tlgWrapperByVal@$03@@ABU?$_tlgWrapSz@D@@454ABU?$_tlgWrapSz@G@@45456456@Z @ 0x1019D022 (--$Write@U-$_tlgWrapperByRef@$07@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U3_ea_1019D022.c)
 *     ??$Write@U?$_tlgWrapperByRef@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@U2@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@3ABU?$_tlgWrapperByVal@$03@@ABU?$_tlgWrapSz@D@@454ABU?$_tlgWrapSz@G@@45456456444@Z @ 0x102DAB3B (--$Write@U-$_tlgWrapperByRef@$07@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U3_ea_102DAB3B.c)
 *     ??$Write@U?$_tlgWrapperByRef@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@U2@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@ABU?$_tlgWrapperByVal@$03@@4444@Z @ 0x102DCA51 (--$Write@U-$_tlgWrapperByRef@$07@@U-$_tlgWrapperByVal@$03@@U2@U2@U2@U2@@-$_tlgWriteTemplate@$$A6.c)
 */

void __thiscall FilePickerTelemetryDesktop::PerformPostPickerTasks::Stop(
        FilePickerTelemetryDesktop::PerformPostPickerTasks *this,
        bool a2,
        unsigned int a3,
        unsigned int a4)
{
  int *v5; // eax
  int v6; // ecx
  int *v7; // esi
  struct FileExplorerLogging *v8; // eax
  _QWORD *v9; // ecx
  int v10; // ecx
  _QWORD *v11; // eax
  DWORD CurrentThreadId; // eax
  int v13; // esi
  int v14; // edx
  int *v15; // esi
  struct FileExplorerLogging *v16; // eax
  _QWORD *v17; // ecx
  int v18; // ecx
  _QWORD *v19; // esi
  DWORD v20; // eax
  int v21; // edx
  int v22; // ecx
  unsigned int v23; // [esp+Ch] [ebp-54h] BYREF
  BOOL v24; // [esp+10h] [ebp-50h] BYREF
  unsigned int v25; // [esp+14h] [ebp-4Ch] BYREF
  const WCHAR *v26; // [esp+18h] [ebp-48h] BYREF
  const char *v27; // [esp+1Ch] [ebp-44h] BYREF
  int v28; // [esp+20h] [ebp-40h] BYREF
  const char *v29; // [esp+24h] [ebp-3Ch] BYREF
  const char *v30; // [esp+28h] [ebp-38h] BYREF
  const char *v31; // [esp+2Ch] [ebp-34h] BYREF
  const char *v32; // [esp+30h] [ebp-30h] BYREF
  const WCHAR *v33; // [esp+34h] [ebp-2Ch] BYREF
  const WCHAR *v34; // [esp+38h] [ebp-28h] BYREF
  int v35; // [esp+3Ch] [ebp-24h] BYREF
  int v36; // [esp+40h] [ebp-20h] BYREF
  int v37; // [esp+44h] [ebp-1Ch] BYREF
  int v38; // [esp+48h] [ebp-18h] BYREF
  int v39; // [esp+4Ch] [ebp-14h] BYREF
  int v40; // [esp+50h] [ebp-10h] BYREF
  int v41; // [esp+54h] [ebp-Ch] BYREF
  int v42; // [esp+58h] [ebp-8h] BYREF
  int v43; // [esp+5Ch] [ebp-4h]

  v5 = (int *)*((_DWORD *)this + 6);
  v6 = v5[15];
  if ( a3 )
  {
    if ( v6 >= 0 || (v7 = v5 + 16, v6 != v5[17]) )
      v7 = 0;
    wil::ActivityBase<PWSExperienceManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((_DWORD **)this);
    v8 = FileExplorerLogging::Instance();
    if ( v7 )
    {
      v9 = (_QWORD *)*((_DWORD *)v8 + 1);
      if ( *(_DWORD *)v9 > 5u && _tlgKeywordOn(v9, 0x400000000000LL) )
      {
        v23 = a4;
        v24 = a2;
        v25 = a3;
        v26 = (const WCHAR *)v7[16];
        v27 = (const char *)v7[15];
        v28 = v7[14];
        v29 = (const char *)v7[13];
        v30 = (const char *)v7[12];
        v31 = (const char *)v7[11];
        v32 = (const char *)v7[10];
        v33 = (const WCHAR *)v7[4];
        v34 = (const WCHAR *)v7[3];
        v35 = *v7;
        v36 = v7[17];
        v37 = v7[8];
        v38 = v7[7];
        v39 = v7[1];
        v40 = (int)&v42;
        v42 = 0x1000000;
        v43 = 0;
        v41 = (int)&`InputDial::InputDialTelemetry::ProcessItemClickDownEventActivity::StopActivity'::`19'::_tlgActivityPrivacyTag;
        _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
          v10,
          (unsigned __int8 *)&word_1006A132,
          (const GUID *)(*((_DWORD *)this + 6) + 8),
          v10,
          &v41,
          &v40,
          (int)&v39,
          (const char **)&v38,
          (int)&v37,
          (const char **)&v36,
          (int)&v35,
          &v34,
          (const WCHAR *)&v33,
          &v32,
          (const WCHAR *)&v31,
          &v30,
          (const WCHAR **)&v29,
          (const WCHAR *)&v28,
          &v27,
          &v26,
          (const WCHAR *)&v25,
          (const WCHAR *)&v24,
          (const WCHAR *)&v23);
      }
    }
    else
    {
      v11 = (_QWORD *)*((_DWORD *)v8 + 1);
      v35 = (int)v11;
      if ( *(_DWORD *)v11 > 5u && _tlgKeywordOn(v11, 0x400000000000LL) )
      {
        CurrentThreadId = GetCurrentThreadId();
        v13 = *((_DWORD *)this + 6);
        v36 = (int)&`InputDial::InputDialTelemetry::ProcessItemClickDownEventActivity::StopActivity'::`19'::_tlgActivityPrivacyTag;
        v14 = *(_DWORD *)(v13 + 60);
        v38 = CurrentThreadId;
        v41 = a4;
        v40 = a2;
        v39 = a3;
        v37 = v14;
        _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
          v35,
          (unsigned __int8 *)dword_10069EDC,
          (LPCGUID)(v13 + 8),
          0,
          &v36,
          (int)&v37,
          (int)&v38,
          (int)&v39,
          (int)&v40,
          (int)&v41);
      }
    }
  }
  else
  {
    if ( v6 >= 0 || (v15 = v5 + 16, v6 != v5[17]) )
      v15 = 0;
    wil::ActivityBase<PWSExperienceManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((_DWORD **)this);
    v16 = FileExplorerLogging::Instance();
    if ( v15 )
    {
      v17 = (_QWORD *)*((_DWORD *)v16 + 1);
      if ( *(_DWORD *)v17 > 5u && _tlgKeywordOn(v17, 0x400000000000LL) )
      {
        v41 = v15[16];
        v40 = v15[15];
        v39 = v15[14];
        v38 = v15[13];
        v37 = v15[12];
        v36 = v15[11];
        v35 = v15[10];
        v34 = (const WCHAR *)v15[4];
        v33 = (const WCHAR *)v15[3];
        v32 = (const char *)*v15;
        v31 = (const char *)v15[17];
        v30 = (const char *)v15[8];
        v29 = (const char *)v15[7];
        v28 = v15[1];
        v27 = (const char *)&v42;
        v42 = 0x1000000;
        v43 = 0;
        v26 = (const WCHAR *)&`InputDial::InputDialTelemetry::ProcessItemClickDownEventActivity::StopActivity'::`19'::_tlgActivityPrivacyTag;
        _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>>(
          v18,
          (unsigned __int8 *)byte_10069F5F,
          (const GUID *)(*((_DWORD *)this + 6) + 8),
          v18,
          (int *)&v26,
          (int *)&v27,
          (int)&v28,
          &v29,
          (int)&v30,
          &v31,
          (int)&v32,
          &v33,
          (const WCHAR *)&v34,
          (const char **)&v35,
          (const WCHAR *)&v36,
          (const char **)&v37,
          (const WCHAR **)&v38,
          (const WCHAR *)&v39,
          (const char **)&v40,
          (const WCHAR **)&v41);
      }
    }
    else
    {
      v19 = (_QWORD *)*((_DWORD *)v16 + 1);
      if ( *(_DWORD *)v19 > 5u && _tlgKeywordOn(v19, 0x400000000000LL) )
      {
        v20 = GetCurrentThreadId();
        v21 = *((_DWORD *)this + 6);
        v39 = (int)&`InputDial::InputDialTelemetry::ProcessItemClickDownEventActivity::StopActivity'::`19'::_tlgActivityPrivacyTag;
        v22 = *(_DWORD *)(v21 + 60);
        v41 = v20;
        v40 = v22;
        _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
          (int)v19,
          (unsigned __int8 *)byte_1006A08D,
          (LPCGUID)(v21 + 8),
          0,
          &v39,
          (int)&v40,
          (int)&v41);
      }
    }
  }
  if ( *((_DWORD *)this + 4) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((FilePickerTelemetryDesktop::PerformPostPickerTasks *)((char *)this + 4));
}
