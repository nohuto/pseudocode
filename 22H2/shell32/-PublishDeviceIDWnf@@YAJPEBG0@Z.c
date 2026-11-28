/*
 * XREFs of ?PublishDeviceIDWnf@@YAJPEBG0@Z @ 0x1802C07D0
 * Callers:
 *     ?HandleEvent@CDeviceEventHandler@@UEAAJPEBG00@Z @ 0x1802BF0F0 (-HandleEvent@CDeviceEventHandler@@UEAAJPEBG00@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800858FC (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18008F7E0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801151AC (memset_0.c)
 *     ??$DevicePlugIn@AEAPEBGAEAPEBGAEAPEBG@MobilityExperienceTelemetry@Telemetry@MobilityExperience@@SAXAEAPEBG00@Z @ 0x1802BD048 (--$DevicePlugIn@AEAPEBGAEAPEBGAEAPEBG@MobilityExperienceTelemetry@Telemetry@MobilityExperience@@.c)
 *     ?IsDifferentDevice@@YA_NPEBG00@Z @ 0x1802BFBE8 (-IsDifferentDevice@@YA_NPEBG00@Z.c)
 *     ?StringCbPrintfW@@YAJPEAG_KPEBGZZ @ 0x1802C12C0 (-StringCbPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?wnf_query_nothrow@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAX_KPEA_KPEAUWNF_CHANGE_STAMP_STRUCT@1@@Z @ 0x1802C5D74 (-wnf_query_nothrow@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAX_KPEA_KPEAUWNF_CHANGE_STAMP_STRUCT@1@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall PublishDeviceIDWnf(LPCWCH lpString1, const unsigned __int16 *a2)
{
  char v4; // r14
  __int64 v5; // rsi
  bool v6; // r12
  wil *v7; // rcx
  void *v8; // r9
  int v9; // eax
  unsigned int v10; // ebx
  char v12; // r15
  __int64 v13; // rdx
  __int64 v14; // rcx
  unsigned __int64 v15; // r9
  int v16; // eax
  unsigned int v17; // edi
  wchar_t *v18; // rbx
  unsigned __int64 v19; // r9
  __int64 v20; // rdx
  wchar_t *v21; // rax
  wchar_t *v22; // r13
  wchar_t *v23; // rdi
  int v24; // eax
  NTSTATUS v25; // eax
  NTSTATUS v26; // eax
  __int64 bIgnoreCase; // [rsp+20h] [rbp-E0h]
  unsigned __int64 *v28; // [rsp+28h] [rbp-D8h]
  struct _WNF_STATE_NAME v29; // [rsp+30h] [rbp-D0h] BYREF
  wchar_t *v30; // [rsp+38h] [rbp-C8h] BYREF
  wchar_t *v31; // [rsp+40h] [rbp-C0h] BYREF
  wchar_t *Context; // [rsp+48h] [rbp-B8h] BYREF
  LPCWCH v33; // [rsp+50h] [rbp-B0h] BYREF
  wchar_t *String; // [rsp+58h] [rbp-A8h] BYREF
  WCHAR String1[520]; // [rsp+60h] [rbp-A0h] BYREF
  wchar_t Buffer[512]; // [rsp+470h] [rbp+370h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+8B8h] [rbp+7B8h]

  v33 = lpString1;
  v4 = 1;
  v5 = -1LL;
  v6 = CompareStringOrdinal(lpString1, -1, L"DeviceRemoval", -1, 1) != 2
    && CompareStringOrdinal(lpString1, -1, L"DeviceArrival", -1, 1) == 2;
  LOBYTE(v29.Data[0]) = 0;
  memset_0(String1, 0, 0x402uLL);
  String = 0LL;
  v9 = wil::wnf_query_nothrow(
         v7,
         &v29,
         (bool *)String1,
         v8,
         (unsigned __int64)&String,
         v28,
         *(struct wil::WNF_CHANGE_STAMP_STRUCT **)&v29);
  v10 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xCF4,
      (__int64)"shell\\shell32\\autoplay.cpp",
      (const char *)(unsigned int)v9);
    return v10;
  }
  if ( !LOBYTE(v29.Data[0]) || (v12 = 1, (unsigned __int64)String <= 2) )
    v12 = 0;
  Context = 0LL;
  String = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    (void **)&String,
    0LL);
  v15 = -1LL;
  do
    ++v15;
  while ( a2[v15] );
  v16 = _AllocStringWorker<CTCoAllocPolicy>(v14, v13, a2, v15, bIgnoreCase, (char **)&String);
  v17 = v16;
  v18 = String;
  if ( v16 < 0 )
  {
    v19 = (unsigned int)v16;
    v20 = 3324LL;
LABEL_31:
    wil::details::in1diag3::Return_Hr(retaddr, (void *)v20, (__int64)"shell\\shell32\\autoplay.cpp", (const char *)v19);
    goto LABEL_33;
  }
  wcstok_s(String, L"#", &Context);
  v21 = wcstok_s(0LL, L"#", &Context);
  v22 = wcstok_s(v21, L"&", &Context);
  v31 = v22;
  v23 = wcstok_s(0LL, L"&", &Context);
  v30 = v23;
  if ( wcsstr(v22, L"VID") )
  {
    if ( !wcsstr(v23, L"PID") )
    {
      v17 = -2147024809;
      v20 = 3335LL;
LABEL_30:
      v19 = v17;
      goto LABEL_31;
    }
    if ( v6 )
    {
      if ( v12 )
        v4 = IsDifferentDevice(String1, v22, v23);
      if ( v4 )
      {
        MobilityExperience::Telemetry::MobilityExperienceTelemetry::DevicePlugIn<unsigned short const * &,unsigned short const * &,unsigned short const * &>(
          (__int64 *)&v33,
          (__int64 *)&v31,
          (__int64 *)&v30);
        v24 = StringCbPrintfW(Buffer, 0x400uLL, L"%s&%s", v22, v23);
        v17 = v24;
        if ( v24 < 0 )
        {
          v19 = (unsigned int)v24;
          v20 = 3344LL;
          goto LABEL_31;
        }
        do
          ++v5;
        while ( Buffer[v5] );
        v25 = RtlPublishWnfStateData(WNF_SHEL_LATEST_CONNECTED_AUTOPLAY_DEVICE, 0LL, Buffer, 2 * v5 + 2, 0LL);
        v17 = v25 | 0x10000000;
        if ( v25 < 0 )
        {
          v20 = 3345LL;
          goto LABEL_30;
        }
      }
    }
    else if ( v12 )
    {
      if ( !IsDifferentDevice(String1, v22, v23) )
      {
        MobilityExperience::Telemetry::MobilityExperienceTelemetry::DevicePlugIn<unsigned short const * &,unsigned short const * &,unsigned short const * &>(
          (__int64 *)&v33,
          (__int64 *)&v31,
          (__int64 *)&v30);
        v26 = RtlPublishWnfStateData(WNF_SHEL_LATEST_CONNECTED_AUTOPLAY_DEVICE, 0LL, &pszStart, 2u, 0LL);
        v17 = v26 | 0x10000000;
        if ( v26 < 0 )
        {
          v20 = 3351LL;
          goto LABEL_30;
        }
      }
    }
    v17 = 0;
    goto LABEL_33;
  }
  v17 = -2147024809;
LABEL_33:
  if ( v18 )
    CoTaskMemFree(v18);
  return v17;
}
