/*
 * XREFs of ?GridWorkspaceChange@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QBEXPBUWorkAreaWithDPI@@PBUGridWorkspace@@HUtagPOINT@@IIW4SetIconFlags@@W4GridChangeReason@@@Z @ 0x6997B132
 * Callers:
 *     ?UpdateIconGridSize@IconLayoutEngine@@QAEJPAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_NW4GridChangeReason@@PA_N@Z @ 0x6994C06A (-UpdateIconGridSize@IconLayoutEngine@@QAEJPAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByRef@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@U_tlgWrapperPtrSize@@U2@U2@U2@U3@U3@U3@U3@U?$_tlgWrapSz@G@@U2@U2@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@ABU?$_tlgWrapperByVal@$03@@444ABU_tlgWrapperPtrSize@@4445555ABU?$_tlgWrapSz@G@@44@Z @ 0x698A38F9 (--$Write@U-$_tlgWrapperByRef@$07@@U-$_tlgWrapperByVal@$03@@U2@U2@U2@U_tlgWrapperPtrSize@@U2@U2@U.c)
 *     __tlgKeywordOn@12 @ 0x6992291F (__tlgKeywordOn@12.c)
 *     ?Instance@DesktopIconLayoutLogging@@KGPAV1@XZ @ 0x6994CD04 (-Instance@DesktopIconLayoutLogging@@KGPAV1@XZ.c)
 *     ?get_not_null@?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@QBEPBGXZ @ 0x69950273 (-get_not_null@-$unique_string_value@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GX.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?IsDesktopOnFixedDrive@@YG_NXZ @ 0x6999B6B7 (-IsDesktopOnFixedDrive@@YG_NXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SimpleParseOnDesktopIcons@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x6999C023 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_SimpleParseOnDesktopIcons@@@details@wil@@.c)
 *     ??$GetStringMappingForSingularEnum@W4GridChangeReason@@$$BY0L@$$CBU_unnamed_type_g_reasonMapping_@@@@YG?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@W4GridChangeReason@@AAY0L@$$CBU_unnamed_type_g_reasonMapping_@@@Z @ 0x69D0BD95 (--$GetStringMappingForSingularEnum@W4GridChangeReason@@$$BY0L@$$CBU_unnamed_type_g_reasonMapping.c)
 */

char __thiscall DesktopIconLayoutTelemetry::WorkAreaChangeActivity::GridWorkspaceChange(
        _DWORD *this,
        int a2,
        int a3,
        int a4,
        int a5,
        int a6,
        unsigned int a7,
        int a8,
        int a9,
        int a10)
{
  struct DesktopIconLayoutLogging *v10; // eax
  _QWORD *v11; // edi
  int v12; // ecx
  int v13; // ecx
  const WCHAR **v14; // eax
  int v16; // [esp+10h] [ebp-78h] BYREF
  int v17; // [esp+14h] [ebp-74h] BYREF
  int v18; // [esp+18h] [ebp-70h] BYREF
  int not_null; // [esp+1Ch] [ebp-6Ch] BYREF
  int v20; // [esp+20h] [ebp-68h] BYREF
  int v21; // [esp+24h] [ebp-64h] BYREF
  int v22; // [esp+28h] [ebp-60h] BYREF
  int v23; // [esp+2Ch] [ebp-5Ch] BYREF
  int v24; // [esp+30h] [ebp-58h] BYREF
  int v25; // [esp+34h] [ebp-54h] BYREF
  int v26; // [esp+38h] [ebp-50h] BYREF
  _DWORD *v27; // [esp+3Ch] [ebp-4Ch]
  _DWORD v28[2]; // [esp+40h] [ebp-48h] BYREF
  int v29[2]; // [esp+48h] [ebp-40h] BYREF
  int v30[2]; // [esp+50h] [ebp-38h] BYREF
  int v31[2]; // [esp+58h] [ebp-30h] BYREF
  int v32[2]; // [esp+60h] [ebp-28h] BYREF
  int v33[2]; // [esp+68h] [ebp-20h] BYREF
  unsigned __int16 v34; // [esp+70h] [ebp-18h] BYREF
  _DWORD *v35; // [esp+74h] [ebp-14h] BYREF
  _DWORD v36[3]; // [esp+78h] [ebp-10h] BYREF

  v36[0] = a9;
  v35 = this;
  v36[1] = a10;
  v34 = a4;
  v10 = DesktopIconLayoutLogging::Instance();
  v11 = (_QWORD *)*((_DWORD *)v10 + 1);
  if ( *(_DWORD *)v11 > 5u )
  {
    LOBYTE(v10) = _tlgKeywordOn(v11, 0x400000000000LL);
    if ( (_BYTE)v10 )
    {
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_SimpleParseOnDesktopIcons>::ReportUsage(1, v12, v12);
      v17 = 1;
      v18 = IsDesktopOnFixedDrive();
      v14 = (const WCHAR **)GetStringMappingForSingularEnum<enum GridChangeReason,_unnamed_type_g_reasonMapping_ const [11]>(v13);
      not_null = (int)wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::get_not_null(v14);
      v29[0] = a3;
      v30[1] = 2;
      v29[1] = 20 * v34;
      v30[0] = (int)&v34;
      v31[0] = a2;
      v32[1] = 2;
      v20 = a4;
      v31[1] = 24 * v34;
      v32[0] = (int)&v34;
      v21 = a6;
      v22 = a5;
      v33[0] = (int)v36;
      v33[1] = 8;
      v23 = (a7 >> 2) & 1;
      v25 = a7;
      v24 = (a7 >> 1) & 1;
      v16 = (int)v28;
      v28[1] = 0;
      v26 = a8;
      v28[0] = 0x1000000;
      _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperPtrSize,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperPtrSize,_tlgWrapperPtrSize,_tlgWrapperPtrSize,_tlgWrapperPtrSize,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (int)v11,
        (int)byte_69874129,
        (LPCGUID)(v35[6] + 8),
        a7,
        &v16,
        (int)&v26,
        (int)&v25,
        (int)&v24,
        (int)&v23,
        v33,
        (int)&v22,
        (int)&v21,
        (int)&v20,
        v32,
        v31,
        v30,
        v29,
        &not_null,
        (int)&v18,
        (int)&v17);
      LOBYTE(v10) = (_BYTE)v27;
      if ( v27 )
      {
        v35 = v27;
        v16 = (int)CoTaskMemFree;
        LOBYTE(v10) = wistd::invoke<int (__stdcall *)(void *),void * &>(&v16, &v35);
      }
    }
  }
  return (char)v10;
}
