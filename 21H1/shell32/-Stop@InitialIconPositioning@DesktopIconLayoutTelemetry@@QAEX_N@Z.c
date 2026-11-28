/*
 * XREFs of ?Stop@InitialIconPositioning@DesktopIconLayoutTelemetry@@QAEX_N@Z @ 0x6999C26D
 * Callers:
 *     ?SetItemCollection@CListViewHost@@UAGJPAUIItemCollection@@@Z @ 0x6994B420 (-SetItemCollection@CListViewHost@@UAGJPAUIItemCollection@@@Z.c)
 * Callees:
 *     __tlgKeywordOn@12 @ 0x6992291F (__tlgKeywordOn@12.c)
 *     ?Instance@DesktopIconLayoutLogging@@KGPAV1@XZ @ 0x6994CD04 (-Instance@DesktopIconLayoutLogging@@KGPAV1@XZ.c)
 *     ?IgnoreCurrentThread@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXXZ @ 0x6999B6A4 (-IgnoreCurrentThread@-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgRe.c)
 *     ?IsDesktopOnFixedDrive@@YG_NXZ @ 0x6999B6B7 (-IsDesktopOnFixedDrive@@YG_NXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SimpleParseOnDesktopIcons@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x6999C023 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_SimpleParseOnDesktopIcons@@@details@wil@@.c)
 *     ?zInternalStop@?$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXXZ @ 0x6999C6B1 (-zInternalStop@-$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgRef.c)
 *     ??$Write@U?$_tlgWrapperByRef@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@U2@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@3ABU?$_tlgWrapperByVal@$03@@ABU?$_tlgWrapSz@D@@454ABU?$_tlgWrapSz@G@@45456456444@Z @ 0x69A799E7 (--$Write@U-$_tlgWrapperByRef@$07@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U3_ea_69A799E7.c)
 *     ??$Write@U?$_tlgWrapperByRef@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@U2@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@ABU?$_tlgWrapperByVal@$03@@4444@Z @ 0x69A79CAA (--$Write@U-$_tlgWrapperByRef@$07@@U-$_tlgWrapperByVal@$03@@U2@U2@U2@U2@@-$_tlgWriteTemplate@$$A6.c)
 */

void __thiscall DesktopIconLayoutTelemetry::InitialIconPositioning::Stop(
        DesktopIconLayoutTelemetry::InitialIconPositioning *this,
        bool a2)
{
  int *v3; // edi
  int v4; // eax
  int *v5; // edi
  struct DesktopIconLayoutLogging *v6; // eax
  _QWORD *v7; // ebx
  int v8; // ecx
  int v9; // ecx
  _QWORD *v10; // edi
  int v11; // ecx
  DWORD CurrentThreadId; // eax
  int v13; // edx
  int v14; // ecx
  int v15; // [esp+Ch] [ebp-54h] BYREF
  BOOL v16; // [esp+10h] [ebp-50h] BYREF
  BOOL v17; // [esp+14h] [ebp-4Ch] BYREF
  int v18; // [esp+18h] [ebp-48h] BYREF
  int v19; // [esp+1Ch] [ebp-44h] BYREF
  int v20; // [esp+20h] [ebp-40h] BYREF
  int v21; // [esp+24h] [ebp-3Ch] BYREF
  int v22; // [esp+28h] [ebp-38h] BYREF
  int v23; // [esp+2Ch] [ebp-34h] BYREF
  int v24; // [esp+30h] [ebp-30h] BYREF
  int v25; // [esp+34h] [ebp-2Ch] BYREF
  int v26; // [esp+38h] [ebp-28h] BYREF
  int v27; // [esp+3Ch] [ebp-24h] BYREF
  int v28; // [esp+40h] [ebp-20h] BYREF
  int v29; // [esp+44h] [ebp-1Ch] BYREF
  int v30; // [esp+48h] [ebp-18h] BYREF
  int v31; // [esp+4Ch] [ebp-14h] BYREF
  int v32; // [esp+50h] [ebp-10h] BYREF
  int v33; // [esp+54h] [ebp-Ch] BYREF
  _DWORD v34[2]; // [esp+58h] [ebp-8h] BYREF

  v3 = (int *)*((_DWORD *)this + 6);
  v4 = v3[15];
  if ( v4 < 0 && v4 == v3[17] )
    v5 = v3 + 16;
  else
    v5 = 0;
  wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(this);
  v6 = DesktopIconLayoutLogging::Instance();
  if ( v5 )
  {
    v7 = (_QWORD *)*((_DWORD *)v6 + 1);
    if ( *(_DWORD *)v7 > 5u && _tlgKeywordOn(v7, 0x400000000000LL) )
    {
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_SimpleParseOnDesktopIcons>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_SimpleParseOnDesktopIcons>::GetImpl'::`2'::impl,
        1u,
        v8,
        v8);
      v15 = 1;
      v16 = IsDesktopOnFixedDrive();
      v17 = a2;
      v18 = v5[16];
      v19 = v5[15];
      v20 = v5[14];
      v21 = v5[13];
      v22 = v5[12];
      v23 = v5[11];
      v24 = v5[10];
      v25 = v5[4];
      v26 = v5[3];
      v27 = *v5;
      v28 = v5[17];
      v29 = v5[8];
      v30 = v5[7];
      v31 = v5[1];
      v32 = (int)v34;
      v34[1] = 0;
      v34[0] = 0x1000000;
      v33 = (int)`DefaultAssocTelemetry::SetAppAsDefault::StartActivity'::`4'::_tlgActivityPrivacyTag;
      _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        *((_DWORD *)this + 6) + 8,
        v9,
        &v33,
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
        &v16,
        &v15);
    }
  }
  else
  {
    v10 = (_QWORD *)*((_DWORD *)v6 + 1);
    if ( *(_DWORD *)v10 > 5u && _tlgKeywordOn(v10, 0x400000000000LL) )
    {
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_SimpleParseOnDesktopIcons>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_SimpleParseOnDesktopIcons>::GetImpl'::`2'::impl,
        1u,
        v11,
        v11);
      v33 = 1;
      v32 = IsDesktopOnFixedDrive();
      v31 = a2;
      CurrentThreadId = GetCurrentThreadId();
      v13 = *((_DWORD *)this + 6);
      v30 = CurrentThreadId;
      v28 = (int)`DefaultAssocTelemetry::SetAppAsDefault::StartActivity'::`4'::_tlgActivityPrivacyTag;
      v29 = *(_DWORD *)(v13 + 60);
      _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (int)v10,
        (int)&word_698708AE,
        (LPCGUID)(v13 + 8),
        v14,
        (int)&v28,
        (int)&v29,
        (int)&v30,
        (int)&v31,
        (int)&v32,
        (int)&v33);
    }
  }
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread(this);
}
