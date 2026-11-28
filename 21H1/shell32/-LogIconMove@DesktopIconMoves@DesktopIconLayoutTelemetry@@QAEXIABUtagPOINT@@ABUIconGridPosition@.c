/*
 * XREFs of ?LogIconMove@DesktopIconMoves@DesktopIconLayoutTelemetry@@QAEXIABUtagPOINT@@ABUIconGridPosition@@01_N@Z @ 0x69D0C279
 * Callers:
 *     ?LogIconMove@IconLayoutEngine@@QAEJIABUtagPOINT@@0PAVDesktopIconMoves@DesktopIconLayoutTelemetry@@@Z @ 0x69D0C33F (-LogIconMove@IconLayoutEngine@@QAEJIABUtagPOINT@@0PAVDesktopIconMoves@DesktopIconLayoutTelemetry.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U_tlgWrapperPtrSize@@U2@U2@U2@U1@U1@U1@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByVal@$03@@ABU_tlgWrapperPtrSize@@444333@Z @ 0x698A3B1F (--$Write@U-$_tlgWrapperByVal@$03@@U_tlgWrapperPtrSize@@U2@U2@U2@U1@U1@U1@@-$_tlgWriteTemplate@$$.c)
 *     ?Instance@DesktopIconLayoutLogging@@KGPAV1@XZ @ 0x6994CD04 (-Instance@DesktopIconLayoutLogging@@KGPAV1@XZ.c)
 *     ?IsDesktopOnFixedDrive@@YG_NXZ @ 0x6999B6B7 (-IsDesktopOnFixedDrive@@YG_NXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SimpleParseOnDesktopIcons@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x6999C023 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_SimpleParseOnDesktopIcons@@@details@wil@@.c)
 */

void __thiscall DesktopIconLayoutTelemetry::DesktopIconMoves::LogIconMove(
        DesktopIconLayoutTelemetry::DesktopIconMoves *this,
        unsigned int a2,
        const struct tagPOINT *a3,
        const struct IconGridPosition *a4,
        const struct tagPOINT *a5,
        const struct IconGridPosition *a6,
        bool a7)
{
  int v8; // ecx
  _DWORD *v9; // esi
  int v10; // [esp+8h] [ebp-30h] BYREF
  int v11; // [esp+Ch] [ebp-2Ch] BYREF
  int v12; // [esp+10h] [ebp-28h] BYREF
  int v13; // [esp+14h] [ebp-24h] BYREF
  int v14[2]; // [esp+18h] [ebp-20h] BYREF
  int v15[2]; // [esp+20h] [ebp-18h] BYREF
  int v16[2]; // [esp+28h] [ebp-10h] BYREF
  int v17[2]; // [esp+30h] [ebp-8h] BYREF

  v9 = (_DWORD *)*((_DWORD *)DesktopIconLayoutLogging::Instance() + 1);
  if ( *v9 > 5u )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_SimpleParseOnDesktopIcons>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_SimpleParseOnDesktopIcons>::GetImpl'::`2'::impl,
      1u,
      v8,
      v8);
    v10 = 1;
    v11 = IsDesktopOnFixedDrive();
    v12 = a7;
    v14[0] = (int)a6;
    v15[0] = (int)a5;
    v16[0] = (int)a4;
    v17[0] = (int)a3;
    v13 = a2;
    v14[1] = 12;
    v15[1] = 8;
    v16[1] = 12;
    v17[1] = 8;
    _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperPtrSize,_tlgWrapperPtrSize,_tlgWrapperPtrSize,_tlgWrapperPtrSize,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      (int)v9,
      (int)&word_69873FC6,
      (LPCGUID)(*((_DWORD *)this + 6) + 8),
      12,
      (int)&v13,
      v17,
      v16,
      v15,
      v14,
      (int)&v12,
      (int)&v11,
      (int)&v10);
  }
}
