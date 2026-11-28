/*
 * XREFs of ?Stop@InitialIconPositioning@DesktopIconLayoutTelemetry@@QEAAX_N@Z @ 0x180035CD4
 * Callers:
 *     ?SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z @ 0x1800357E0 (-SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z.c)
 * Callees:
 *     ?zInternalStop@?$ActivityBase@VBannerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18003672C (-zInternalStop@-$ActivityBase@VBannerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0I.c)
 *     ?get@?$static_lazy@VDesktopIconLayoutLogging@@@details@wil@@QEAAPEAVDesktopIconLayoutLogging@@P6AXXZ@Z @ 0x180037670 (-get@-$static_lazy@VDesktopIconLayoutLogging@@@details@wil@@QEAAPEAVDesktopIconLayoutLogging@@P6.c)
 *     _tlgKeywordOn @ 0x180074FC8 (_tlgKeywordOn.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18007627C (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SimpleParseOnDesktopIcons@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800C8968 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_SimpleParseOnDesktopIcons@@@details@wil@@.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456444@Z @ 0x180255CC4 (--$Write@U-$_tlgWrapperByVal@$07@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U_ea_180255CC4.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4444@Z @ 0x180256070 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U2@U2@U2@U2@@-$_tlgWriteTemplate@$$A6.c)
 *     ?IsDesktopOnFixedDrive@@YA_NXZ @ 0x18044DE90 (-IsDesktopOnFixedDrive@@YA_NXZ.c)
 */

void __fastcall DesktopIconLayoutTelemetry::InitialIconPositioning::Stop(
        DesktopIconLayoutTelemetry::InitialIconPositioning *this,
        unsigned __int8 a2)
{
  int *v2; // rdi
  int v4; // r14d
  int v5; // eax
  int *v6; // rdi
  __int64 v7; // rcx
  __int64 v8; // rax
  _DWORD *v9; // rdi
  _DWORD *v10; // rsi
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // rdx
  DWORD CurrentThreadId; // eax
  __int64 v15; // r8
  int v16; // r9d
  int v17; // [rsp+C0h] [rbp-80h] BYREF
  DWORD v18; // [rsp+C4h] [rbp-7Ch] BYREF
  int v19; // [rsp+C8h] [rbp-78h] BYREF
  int v20; // [rsp+CCh] [rbp-74h] BYREF
  int v21; // [rsp+D0h] [rbp-70h] BYREF
  int v22; // [rsp+D4h] [rbp-6Ch] BYREF
  __int64 v23; // [rsp+D8h] [rbp-68h] BYREF
  __int64 v24; // [rsp+E0h] [rbp-60h] BYREF
  __int64 v25; // [rsp+E8h] [rbp-58h] BYREF
  __int64 v26; // [rsp+F0h] [rbp-50h] BYREF
  __int64 v27; // [rsp+F8h] [rbp-48h] BYREF
  __int64 v28; // [rsp+100h] [rbp-40h] BYREF
  __int64 v29; // [rsp+108h] [rbp-38h] BYREF
  __int64 v30; // [rsp+110h] [rbp-30h] BYREF
  __int64 v31; // [rsp+118h] [rbp-28h] BYREF
  __int64 v32[6]; // [rsp+120h] [rbp-20h] BYREF
  __int64 v33; // [rsp+160h] [rbp+20h] BYREF
  __int64 v34; // [rsp+170h] [rbp+30h] BYREF
  __int64 v35; // [rsp+178h] [rbp+38h] BYREF

  v2 = (int *)*((_QWORD *)this + 6);
  v4 = a2;
  v5 = v2[19];
  if ( v5 < 0 && v5 == v2[21] )
    v6 = v2 + 20;
  else
    v6 = 0LL;
  wil::ActivityBase<BannerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop();
  v8 = wil::details::static_lazy<DesktopIconLayoutLogging>::get(
         v7,
         _lambda_fe7576f68770405f7a410c84a9e96f6b_::_lambda_invoker_cdecl_);
  if ( v6 )
  {
    v10 = *(_DWORD **)(v8 + 8);
    if ( *v10 > 5u && (unsigned __int8)tlgKeywordOn(*(_QWORD *)(v8 + 8), 0x400000000000LL) )
    {
      LOBYTE(v11) = 1;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_SimpleParseOnDesktopIcons>::ReportUsage(
        &`wil::Feature<__WilFeatureTraits_Feature_SimpleParseOnDesktopIcons>::GetImpl'::`2'::impl,
        v11);
      LODWORD(v33) = 1;
      LODWORD(v34) = IsDesktopOnFixedDrive();
      v24 = *((_QWORD *)v6 + 14);
      v25 = *((_QWORD *)v6 + 13);
      v19 = v6[24];
      v12 = *((_QWORD *)this + 6);
      v26 = *((_QWORD *)v6 + 11);
      v27 = *((_QWORD *)v6 + 10);
      v20 = v6[18];
      v28 = *((_QWORD *)v6 + 8);
      v21 = v6[6];
      v29 = *((_QWORD *)v6 + 2);
      v22 = *v6;
      v30 = *((_QWORD *)v6 + 15);
      v17 = v6[14];
      v31 = *((_QWORD *)v6 + 6);
      v18 = v6[1];
      v32[0] = 0x1000000LL;
      v23 = 0x1000000LL;
      LODWORD(v35) = v4;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (int)v10,
        (int)&dword_18064192D,
        v12 + 8,
        (__int64)&v23,
        (__int64)v32,
        (__int64)&v18,
        (__int64)&v31,
        (__int64)&v17,
        (__int64)&v30,
        (__int64)&v22,
        (__int64)&v29,
        (__int64)&v21,
        (__int64)&v28,
        (__int64)&v20,
        (__int64)&v27,
        (__int64)&v26,
        (__int64)&v19,
        (__int64)&v25,
        (__int64)&v24,
        (__int64)&v35,
        (__int64)&v34,
        (__int64)&v33);
    }
  }
  else
  {
    v9 = *(_DWORD **)(v8 + 8);
    if ( *v9 > 5u && (unsigned __int8)tlgKeywordOn(*(_QWORD *)(v8 + 8), 0x400000000000LL) )
    {
      LOBYTE(v13) = 1;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_SimpleParseOnDesktopIcons>::ReportUsage(
        &`wil::Feature<__WilFeatureTraits_Feature_SimpleParseOnDesktopIcons>::GetImpl'::`2'::impl,
        v13);
      LODWORD(v33) = 1;
      LODWORD(v34) = IsDesktopOnFixedDrive();
      LODWORD(v35) = v4;
      CurrentThreadId = GetCurrentThreadId();
      v15 = *((_QWORD *)this + 6);
      v18 = CurrentThreadId;
      v17 = *(_DWORD *)(v15 + 76);
      v23 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (_DWORD)v9,
        (unsigned int)&unk_180641AA2,
        v15 + 8,
        v16,
        (__int64)&v23,
        (__int64)&v17,
        (__int64)&v18,
        (__int64)&v35,
        (__int64)&v34,
        (__int64)&v33);
    }
  }
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((DesktopIconLayoutTelemetry::InitialIconPositioning *)((char *)this + 8));
}
