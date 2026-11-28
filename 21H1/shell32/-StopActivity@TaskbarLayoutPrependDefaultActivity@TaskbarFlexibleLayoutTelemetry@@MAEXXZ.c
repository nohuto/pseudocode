/*
 * XREFs of ?StopActivity@TaskbarLayoutPrependDefaultActivity@TaskbarFlexibleLayoutTelemetry@@MAEXXZ @ 0x699A1A30
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByRef@$07@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@ABU?$_tlgWrapperByVal@$03@@4@Z @ 0x6990A5FF (--$Write@U-$_tlgWrapperByRef@$07@@U-$_tlgWrapperByVal@$03@@U2@@-$_tlgWriteTemplate@$$A6GJPBU_tlg.c)
 *     __tlgKeywordOn@12 @ 0x6992291F (__tlgKeywordOn@12.c)
 *     ?Instance@TaskbarLogging@@KGPAV1@XZ @ 0x6998FE36 (-Instance@TaskbarLogging@@KGPAV1@XZ.c)
 *     ?IgnoreCurrentThread@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXXZ @ 0x6999B6A4 (-IgnoreCurrentThread@-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgRe.c)
 *     ?zInternalStop@?$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXXZ @ 0x6999C6B1 (-zInternalStop@-$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgRef.c)
 *     ??$Write@U?$_tlgWrapperByRef@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@3ABU?$_tlgWrapperByVal@$03@@ABU?$_tlgWrapSz@D@@454ABU?$_tlgWrapSz@G@@45456456@Z @ 0x69A2537A (--$Write@U-$_tlgWrapperByRef@$07@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U3_ea_69A2537A.c)
 */

void __thiscall TaskbarFlexibleLayoutTelemetry::TaskbarLayoutPrependDefaultActivity::StopActivity(
        TaskbarFlexibleLayoutTelemetry::TaskbarLayoutPrependDefaultActivity *this)
{
  int *v2; // edi
  int v3; // eax
  int *v4; // edi
  struct TaskbarLogging *v5; // eax
  _QWORD *v6; // ecx
  int v7; // ecx
  _QWORD *v8; // edi
  DWORD CurrentThreadId; // eax
  int v10; // edx
  _DWORD v11[2]; // [esp+10h] [ebp-48h] BYREF
  int v12; // [esp+18h] [ebp-40h] BYREF
  int v13; // [esp+1Ch] [ebp-3Ch] BYREF
  int v14; // [esp+20h] [ebp-38h] BYREF
  int v15; // [esp+24h] [ebp-34h] BYREF
  int v16; // [esp+28h] [ebp-30h] BYREF
  int v17; // [esp+2Ch] [ebp-2Ch] BYREF
  int v18; // [esp+30h] [ebp-28h] BYREF
  int v19; // [esp+34h] [ebp-24h] BYREF
  int v20; // [esp+38h] [ebp-20h] BYREF
  int v21; // [esp+3Ch] [ebp-1Ch] BYREF
  int v22; // [esp+40h] [ebp-18h] BYREF
  int v23; // [esp+44h] [ebp-14h] BYREF
  int v24; // [esp+48h] [ebp-10h] BYREF
  int v25; // [esp+4Ch] [ebp-Ch] BYREF
  int v26; // [esp+50h] [ebp-8h] BYREF
  int v27; // [esp+54h] [ebp-4h] BYREF

  v2 = (int *)*((_DWORD *)this + 6);
  v3 = v2[15];
  if ( v3 < 0 && v3 == v2[17] )
    v4 = v2 + 16;
  else
    v4 = 0;
  wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((int)this);
  v5 = TaskbarLogging::Instance();
  if ( v4 )
  {
    v6 = (_QWORD *)*((_DWORD *)v5 + 1);
    if ( *(_DWORD *)v6 > 5u && _tlgKeywordOn(v6, 0x400000000000LL) )
    {
      v27 = v4[16];
      v26 = v4[15];
      v25 = v4[14];
      v24 = v4[13];
      v23 = v4[12];
      v22 = v4[11];
      v21 = v4[10];
      v20 = v4[4];
      v19 = v4[3];
      v18 = *v4;
      v17 = v4[17];
      v16 = v4[8];
      v15 = v4[7];
      v14 = v4[1];
      v13 = (int)v11;
      v11[0] = 0x1000000;
      v11[1] = 0;
      v12 = (int)`DefaultAssocTelemetry::SetAppAsDefault::StartActivity'::`4'::_tlgActivityPrivacyTag;
      _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>>(
        *((_DWORD *)this + 6) + 8,
        v7,
        &v12,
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
        &v25,
        &v26,
        &v27);
    }
  }
  else
  {
    v8 = (_QWORD *)*((_DWORD *)v5 + 1);
    if ( *(_DWORD *)v8 > 5u && _tlgKeywordOn(v8, 0x400000000000LL) )
    {
      CurrentThreadId = GetCurrentThreadId();
      v10 = *((_DWORD *)this + 6);
      v12 = CurrentThreadId;
      v14 = (int)`DefaultAssocTelemetry::SetAppAsDefault::StartActivity'::`4'::_tlgActivityPrivacyTag;
      v13 = *(_DWORD *)(v10 + 60);
      _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (int)v8,
        (unsigned __int8 *)&word_698717E6,
        (LPCGUID)(v10 + 8),
        0,
        &v14,
        (int)&v13,
        (int)&v12);
    }
  }
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread(this);
}
