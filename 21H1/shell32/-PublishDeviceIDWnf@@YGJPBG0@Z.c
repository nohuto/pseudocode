/*
 * XREFs of ?PublishDeviceIDWnf@@YGJPBG0@Z @ 0x69ACC3EC
 * Callers:
 *     ?HandleEvent@CDeviceEventHandler@@UAGJPBG00@Z @ 0x69ACB070 (-HandleEvent@CDeviceEventHandler@@UAGJPBG00@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x6998508B (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$DevicePlugIn@AAPBGAAPBGAAPBG@MobilityExperienceTelemetry@Telemetry@MobilityExperience@@SGXAAPBG00@Z @ 0x69AC97F3 (--$DevicePlugIn@AAPBGAAPBGAAPBG@MobilityExperienceTelemetry@Telemetry@MobilityExperience@@SGXAAP.c)
 *     ?IsDifferentDevice@@YG_NPBG00@Z @ 0x69ACBA44 (-IsDifferentDevice@@YG_NPBG00@Z.c)
 *     ?StringCbPrintfW@@YAJPAGIPBGZZ @ 0x69ACCCC1 (-StringCbPrintfW@@YAJPAGIPBGZZ.c)
 *     ?wnf_query_nothrow@wil@@YGJABU_WNF_STATE_NAME@@PA_NPAXIPAIPAUWNF_CHANGE_STAMP_STRUCT@1@@Z @ 0x69AD0698 (-wnf_query_nothrow@wil@@YGJABU_WNF_STATE_NAME@@PA_NPAXIPAIPAUWNF_CHANGE_STAMP_STRUCT@1@@Z.c)
 */

int __fastcall PublishDeviceIDWnf(const WCHAR *a1, const WCHAR *a2)
{
  char v4; // bl
  const struct _WNF_STATE_NAME *v5; // ecx
  void *nothrow; // eax
  int v7; // esi
  char **v8; // eax
  const WCHAR *v9; // ecx
  char **v10; // edx
  __int16 v11; // ax
  int v12; // eax
  const WCHAR *v13; // edi
  const WCHAR *v14; // esi
  NTSTATUS v15; // eax
  NTSTATUS v16; // eax
  size_t v18; // [esp-4h] [ebp-84Ch]
  void *v19; // [esp-4h] [ebp-84Ch]
  unsigned int v20; // [esp+0h] [ebp-848h]
  const unsigned __int16 *v21; // [esp+0h] [ebp-848h]
  unsigned int *v22; // [esp+4h] [ebp-844h]
  const char *v23; // [esp+4h] [ebp-844h]
  struct wil::WNF_CHANGE_STAMP_STRUCT *v24; // [esp+8h] [ebp-840h]
  int v25; // [esp+8h] [ebp-840h]
  void (__stdcall *v26)(LPVOID); // [esp+10h] [ebp-838h] BYREF
  const WCHAR *v27; // [esp+14h] [ebp-834h] BYREF
  bool v28[4]; // [esp+18h] [ebp-830h] BYREF
  const WCHAR *v29; // [esp+1Ch] [ebp-82Ch] BYREF
  bool v30; // [esp+22h] [ebp-826h]
  bool v31; // [esp+23h] [ebp-825h]
  int v32; // [esp+24h] [ebp-824h] BYREF
  const WCHAR *v33; // [esp+28h] [ebp-820h] BYREF
  int v34; // [esp+2Ch] [ebp-81Ch] BYREF
  int v35; // [esp+30h] [ebp-818h] BYREF
  unsigned __int16 Buffer[512]; // [esp+34h] [ebp-814h] BYREF
  wchar_t v37[520]; // [esp+434h] [ebp-414h] BYREF
  int v38; // [esp+844h] [ebp-4h]

  v33 = a1;
  v4 = 1;
  v29 = 0;
  v30 = 0;
  v30 = CompareStringOrdinal(a1, -1, L"DeviceRemoval", -1, 1) != 2
     && CompareStringOrdinal(a1, -1, L"DeviceArrival", -1, 1) == 2;
  LODWORD(v18) = 1026;
  v31 = 0;
  memset(v37, 0, v18);
  *(_DWORD *)v28 = 0;
  nothrow = (void *)wil::wnf_query_nothrow(v37, v5, v28, v19, v20, v22, v24);
  v7 = (int)nothrow;
  if ( (int)nothrow < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\autoplay.cpp",
      nothrow,
      (unsigned int)v21,
      v23,
      v25);
    return v7;
  }
  v31 = v31 && *(_DWORD *)v28 > 2u;
  v34 = 0;
  v35 = 0;
  v38 = 0;
  v8 = (char **)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v35);
  v9 = a2;
  v10 = v8;
  do
    v11 = *v9++;
  while ( v11 != (_WORD)v29 );
  v7 = _AllocStringWorker<CTCoAllocPolicy>(a2, v9 - (a2 + 1), v9 - (a2 + 1), v10);
  if ( v7 < 0 )
    goto LABEL_27;
  __o_wcstok_s(v35, L"#", &v34);
  v12 = __o_wcstok_s(0, L"#", &v34);
  v13 = (const WCHAR *)__o_wcstok_s(v12, L"&", &v34);
  v29 = v13;
  v14 = (const WCHAR *)__o_wcstok_s(0, L"&", &v34);
  v27 = v14;
  if ( !_wcsstr(v13, L"VID") )
  {
    v7 = -2147024809;
    goto LABEL_29;
  }
  if ( !_wcsstr(v14, L"PID") )
  {
    v7 = -2147024809;
LABEL_27:
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\autoplay.cpp",
      (void *)v7,
      (unsigned int)v21,
      v23,
      v25);
    goto LABEL_29;
  }
  if ( v30 )
  {
    if ( v31 )
      v4 = IsDifferentDevice(v13, v37, v14, v21, (const unsigned __int16 *)v23);
    if ( v4 )
    {
      MobilityExperience::Telemetry::MobilityExperienceTelemetry::DevicePlugIn<unsigned short const * &,unsigned short const * &,unsigned short const * &>(
        &v33,
        &v29,
        &v27);
      v7 = StringCbPrintfW(Buffer, 0x400u, L"%s&%s", v13, v14);
      if ( v7 < 0 )
        goto LABEL_27;
      v15 = RtlPublishWnfStateData(WNF_SHEL_LATEST_CONNECTED_AUTOPLAY_DEVICE, 0, Buffer, 2 * wcslen(Buffer) + 2, 0);
      v7 = v15 | 0x10000000;
      if ( v15 < 0 )
        goto LABEL_27;
    }
  }
  else if ( v31 && !IsDifferentDevice(v13, v37, v14, v21, (const unsigned __int16 *)v23) )
  {
    MobilityExperience::Telemetry::MobilityExperienceTelemetry::DevicePlugIn<unsigned short const * &,unsigned short const * &,unsigned short const * &>(
      &v33,
      &v29,
      &v27);
    v16 = RtlPublishWnfStateData(WNF_SHEL_LATEST_CONNECTED_AUTOPLAY_DEVICE, 0, &pszSubIdList, 2u, 0);
    v7 = v16 | 0x10000000;
    if ( v16 < 0 )
      goto LABEL_27;
  }
  v7 = 0;
LABEL_29:
  v38 = -1;
  if ( v35 )
  {
    v32 = v35;
    v26 = CoTaskMemFree;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v26, &v32);
  }
  return v7;
}
