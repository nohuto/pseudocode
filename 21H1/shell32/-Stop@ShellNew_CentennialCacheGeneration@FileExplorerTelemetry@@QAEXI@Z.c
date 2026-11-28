/*
 * XREFs of ?Stop@ShellNew_CentennialCacheGeneration@FileExplorerTelemetry@@QAEXI@Z @ 0x699A3546
 * Callers:
 *     ?RebuildCacheWorker@StateRepoNewMenuCache@@AAEJXZ @ 0x69C722E0 (-RebuildCacheWorker@StateRepoNewMenuCache@@AAEJXZ.c)
 * Callees:
 *     ?zInternalStop@?$ActivityBase@VShellExecuteProvider@@$0A@$0A@$03$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXXZ @ 0x6990A340 (-zInternalStop@-$ActivityBase@VShellExecuteProvider@@$0A@$0A@$03$0A@U_TlgReflectorTag_Param0IsPr.c)
 *     ?Instance@FileExplorerLogging@@KGPAV1@XZ @ 0x6990D4E6 (-Instance@FileExplorerLogging@@KGPAV1@XZ.c)
 *     __tlgKeywordOn@12 @ 0x6992291F (__tlgKeywordOn@12.c)
 *     ?IgnoreCurrentThread@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXXZ @ 0x6999B6A4 (-IgnoreCurrentThread@-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgRe.c)
 *     ??$Write@U?$_tlgWrapperByRef@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@ABU?$_tlgWrapperByVal@$03@@44@Z @ 0x69A3A891 (--$Write@U-$_tlgWrapperByRef@$07@@U-$_tlgWrapperByVal@$03@@U2@U2@@-$_tlgWriteTemplate@$$A6GJPBU_.c)
 *     ??$Write@U?$_tlgWrapperByRef@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@3ABU?$_tlgWrapperByVal@$03@@ABU?$_tlgWrapSz@D@@454ABU?$_tlgWrapSz@G@@454564564@Z @ 0x69B5B629 (--$Write@U-$_tlgWrapperByRef@$07@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U3_ea_69B5B629.c)
 */

void __thiscall FileExplorerTelemetry::ShellNew_CentennialCacheGeneration::Stop(
        FileExplorerTelemetry::ShellNew_CentennialCacheGeneration *this,
        unsigned int a2)
{
  int *v3; // edi
  int v4; // eax
  int *v5; // edi
  struct FileExplorerLogging *v6; // eax
  _QWORD *v7; // ecx
  int v8; // ecx
  _QWORD *v9; // edi
  DWORD CurrentThreadId; // eax
  int v11; // edx
  _DWORD v12[3]; // [esp+Ch] [ebp-50h] BYREF
  int v13; // [esp+18h] [ebp-44h] BYREF
  int v14; // [esp+1Ch] [ebp-40h] BYREF
  int v15; // [esp+20h] [ebp-3Ch] BYREF
  int v16; // [esp+24h] [ebp-38h] BYREF
  int v17; // [esp+28h] [ebp-34h] BYREF
  int v18; // [esp+2Ch] [ebp-30h] BYREF
  int v19; // [esp+30h] [ebp-2Ch] BYREF
  int v20; // [esp+34h] [ebp-28h] BYREF
  int v21; // [esp+38h] [ebp-24h] BYREF
  int v22; // [esp+3Ch] [ebp-20h] BYREF
  int v23; // [esp+40h] [ebp-1Ch] BYREF
  int v24; // [esp+44h] [ebp-18h] BYREF
  unsigned int v25; // [esp+48h] [ebp-14h] BYREF
  int v26; // [esp+4Ch] [ebp-10h] BYREF
  int v27; // [esp+50h] [ebp-Ch] BYREF
  int v28; // [esp+54h] [ebp-8h] BYREF
  int v29; // [esp+58h] [ebp-4h] BYREF

  v3 = (int *)*((_DWORD *)this + 6);
  v4 = v3[15];
  if ( v4 < 0 && v4 == v3[17] )
    v5 = v3 + 16;
  else
    v5 = 0;
  wil::ActivityBase<ShellExecuteProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((int)this);
  v6 = FileExplorerLogging::Instance();
  if ( v5 )
  {
    v7 = (_QWORD *)*((_DWORD *)v6 + 1);
    if ( *(_DWORD *)v7 > 5u && _tlgKeywordOn(v7, 0x400000000000LL) )
    {
      v25 = a2;
      v24 = v5[16];
      v23 = v5[15];
      v22 = v5[14];
      v21 = v5[13];
      v20 = v5[12];
      v19 = v5[11];
      v18 = v5[10];
      v17 = v5[4];
      v16 = v5[3];
      v15 = *v5;
      v14 = v5[17];
      v13 = v5[8];
      v29 = v5[7];
      v28 = v5[1];
      v27 = (int)v12;
      v12[0] = 0x1000000;
      v12[1] = 0;
      v26 = (int)`DefaultAssocTelemetry::SetAppAsDefault::StartActivity'::`4'::_tlgActivityPrivacyTag;
      _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
        *((_DWORD *)this + 6) + 8,
        v8,
        &v26,
        &v27,
        &v28,
        &v29,
        &v13,
        &v14,
        &v15,
        &v16,
        &v17,
        &v18,
        &v19,
        &v20,
        &v21,
        &v22,
        &v23,
        &v24,
        &v25);
    }
  }
  else
  {
    v9 = (_QWORD *)*((_DWORD *)v6 + 1);
    if ( *(_DWORD *)v9 > 5u && _tlgKeywordOn(v9, 0x400000000000LL) )
    {
      v26 = a2;
      CurrentThreadId = GetCurrentThreadId();
      v11 = *((_DWORD *)this + 6);
      v27 = CurrentThreadId;
      v29 = (int)`DefaultAssocTelemetry::SetAppAsDefault::StartActivity'::`4'::_tlgActivityPrivacyTag;
      v28 = *(_DWORD *)(v11 + 60);
      _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (int)v9,
        (int)&byte_69872073,
        (LPCGUID)(v11 + 8),
        0,
        (int)&v29,
        (int)&v28,
        (int)&v27,
        (int)&v26);
    }
  }
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread(this);
}
