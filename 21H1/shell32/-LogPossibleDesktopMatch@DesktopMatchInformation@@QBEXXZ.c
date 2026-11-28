/*
 * XREFs of ?LogPossibleDesktopMatch@DesktopMatchInformation@@QBEXXZ @ 0x6997A316
 * Callers:
 *     ?InitializeIconsToCompatibleDesktop@DesktopMatcher@@SGJPAVDesktopDictionary@@PAVDesktopData@@_NPBV3@PA_N4@Z @ 0x6994EB0F (-InitializeIconsToCompatibleDesktop@DesktopMatcher@@SGJPAVDesktopDictionary@@PAVDesktopData@@_NP.c)
 * Callees:
 *     ?GetDataForTracelog@DesktopData@@QBEJAAUDesktopDataForTracelog@@@Z @ 0x6994F9F2 (-GetDataForTracelog@DesktopData@@QBEJAAUDesktopDataForTracelog@@@Z.c)
 *     ??1DesktopDataForTracelog@@QAE@XZ @ 0x6994FC68 (--1DesktopDataForTracelog@@QAE@XZ.c)
 *     ?get_not_null@?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@QBEPBGXZ @ 0x69950273 (-get_not_null@-$unique_string_value@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GX.c)
 *     ??$LogPossibleDesktopMatch@AAUDesktopDataForTracelog@@AAU1@PBGPBGAB_NAB_N@DesktopIconLayoutTelemetry@@SGXAAUDesktopDataForTracelog@@0$$QAPBG1AB_N2@Z @ 0x6997A431 (--$LogPossibleDesktopMatch@AAUDesktopDataForTracelog@@AAU1@PBGPBGAB_NAB_N@DesktopIconLayoutTelem.c)
 *     ??$GetStringMappingForSingularEnum@W4IconLayoutCompatibilityConstraints@@$$BY04$$CBU_unnamed_type_g_constraintStringMapping_@@@@YG?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@W4IconLayoutCompatibilityConstraints@@AAY04$$CBU_unnamed_type_g_constraintStringMapping_@@@Z @ 0x6997A778 (--$GetStringMappingForSingularEnum@W4IconLayoutCompatibilityConstraints@@$$BY04$$CBU_unnamed_typ.c)
 *     ??$GetStringMappingForSingularEnum@W4IconLayoutCompatibility@@$$BY07$$CBU_unnamed_type_g_compatStringMapping_@@@@YG?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@W4IconLayoutCompatibility@@AAY07$$CBU_unnamed_type_g_compatStringMapping_@@@Z @ 0x6997A87C (--$GetStringMappingForSingularEnum@W4IconLayoutCompatibility@@$$BY07$$CBU_unnamed_type_g_compatS.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x69A396A9 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void __thiscall DesktopMatchInformation::LogPossibleDesktopMatch(DesktopData **this)
{
  void *DataForTracelog; // eax
  DesktopData *v3; // ecx
  void *v4; // eax
  int v5; // ecx
  unsigned int v6; // [esp+0h] [ebp-70h]
  const char *v7; // [esp+4h] [ebp-6Ch]
  int v8; // [esp+8h] [ebp-68h]
  void (__stdcall *v9)(LPVOID); // [esp+10h] [ebp-60h] BYREF
  void (__stdcall *v10)(LPVOID); // [esp+14h] [ebp-5Ch] BYREF
  int v11; // [esp+18h] [ebp-58h] BYREF
  int not_null; // [esp+1Ch] [ebp-54h] BYREF
  const WCHAR *v13; // [esp+20h] [ebp-50h] BYREF
  const WCHAR *v14; // [esp+24h] [ebp-4Ch] BYREF
  _DWORD v15[6]; // [esp+28h] [ebp-48h] BYREF
  _DWORD v16[6]; // [esp+40h] [ebp-30h] BYREF
  const WCHAR *v17; // [esp+58h] [ebp-18h] BYREF
  const WCHAR *v18; // [esp+5Ch] [ebp-14h] BYREF
  int v19; // [esp+6Ch] [ebp-4h]

  memset(v15, 0, sizeof(v15));
  v19 = 0;
  DataForTracelog = (void *)DesktopData::GetDataForTracelog(this[1], (struct DesktopDataForTracelog *)v15);
  if ( (int)DataForTracelog >= 0 )
  {
    memset(v16, 0, sizeof(v16));
    LOBYTE(v19) = 1;
    v3 = this[5];
    if ( v3 )
    {
      v4 = (void *)DesktopData::GetDataForTracelog(v3, (struct DesktopDataForTracelog *)v16);
      if ( (int)v4 < 0 )
        wil::details::in1diag3::_Log_Hr(
          (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatchinformation.cpp",
          v4,
          v6,
          v7,
          v8);
    }
    GetStringMappingForSingularEnum<enum IconLayoutCompatibility,_unnamed_type_g_compatStringMapping_ const [8]>(v3);
    GetStringMappingForSingularEnum<enum IconLayoutCompatibilityConstraints,_unnamed_type_g_constraintStringMapping_ const [5]>(v5);
    not_null = (int)wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::get_not_null(&v18);
    v11 = (int)wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::get_not_null(&v17);
    DesktopIconLayoutTelemetry::LogPossibleDesktopMatch<DesktopDataForTracelog &,DesktopDataForTracelog &,unsigned short const *,unsigned short const *,bool const &,bool const &>(
      (struct DesktopDataForTracelog *)v15,
      (struct DesktopDataForTracelog *)v16,
      (int)&v11,
      (int)&not_null,
      (int)(this + 8),
      (int)this + 33);
    if ( v18 )
    {
      v14 = v18;
      v10 = CoTaskMemFree;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v10, &v14);
    }
    if ( v17 )
    {
      v13 = v17;
      v9 = CoTaskMemFree;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v9, &v13);
    }
    DesktopDataForTracelog::~DesktopDataForTracelog((DesktopDataForTracelog *)v16);
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatchinformation.cpp",
      DataForTracelog,
      v6,
      v7,
      v8);
  }
  DesktopDataForTracelog::~DesktopDataForTracelog((DesktopDataForTracelog *)v15);
}
