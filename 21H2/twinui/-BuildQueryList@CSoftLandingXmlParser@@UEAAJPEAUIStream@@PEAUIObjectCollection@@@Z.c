/*
 * XREFs of ?BuildQueryList@CSoftLandingXmlParser@@UEAAJPEAUIStream@@PEAUIObjectCollection@@@Z @ 0x1803C6060
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18002D548 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ??1?$ComPtr@UIComponentUIEventHandler@@@WRL@Microsoft@@QEAA@XZ @ 0x1800B6D20 (--1-$ComPtr@UIComponentUIEventHandler@@@WRL@Microsoft@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SL_AllowAnchorQueryRegExMatchingForId@@@details@wil@@QEAA_NXZ @ 0x1800D0FD0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_SL_AllowAnchorQueryRegExMatchingF.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     ??1?$ComPtr@VComponentUIPlugin@@@WRL@Microsoft@@QEAA@XZ @ 0x18012F2B4 (--1-$ComPtr@VComponentUIPlugin@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0?$ActivityBase@VSoftLandingLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1803B34D8 (--0-$ActivityBase@VSoftLandingLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvid.c)
 *     ??$Make@VCSoftLandingQueryEntry@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCSoftLandingQueryEntry@@@12@XZ @ 0x1803C5D68 (--$Make@VCSoftLandingQueryEntry@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCSoftLandingQueryEntr.c)
 *     ??$MismatchedElements@AEAHAEAH@SoftLandingTelemetry@@SAXAEAH0@Z @ 0x1803C5DD8 (--$MismatchedElements@AEAHAEAH@SoftLandingTelemetry@@SAXAEAH0@Z.c)
 *     ??$UnknownAttribute@AEAPEBG@SoftLandingTelemetry@@SAXAEAPEBG@Z @ 0x1803C5E54 (--$UnknownAttribute@AEAPEBG@SoftLandingTelemetry@@SAXAEAPEBG@Z.c)
 *     wil::details::ScopeExitFn__lambda_23bdd97d8c8de33653a315ffa89be47f___::_ScopeExitFn__lambda_23bdd97d8c8de33653a315ffa89be47f___ @ 0x1803C5F4C (wil--details--ScopeExitFn__lambda_23bdd97d8c8de33653a315ffa89be47f___--_ScopeExitFn__lambda_23bd.c)
 *     ??1ParseXML@SoftLandingTelemetry@@QEAA@XZ @ 0x1803C5F98 (--1ParseXML@SoftLandingTelemetry@@QEAA@XZ.c)
 *     ?EmptyQuery@SoftLandingTelemetry@@SAXXZ @ 0x1803C6748 (-EmptyQuery@SoftLandingTelemetry@@SAXXZ.c)
 *     ?MultipleRootElements@SoftLandingTelemetry@@SAXXZ @ 0x1803C67C0 (-MultipleRootElements@SoftLandingTelemetry@@SAXXZ.c)
 *     ?NoRootElement@SoftLandingTelemetry@@SAXXZ @ 0x1803C6838 (-NoRootElement@SoftLandingTelemetry@@SAXXZ.c)
 *     ?StartActivity@ParseXML@SoftLandingTelemetry@@QEAAXXZ @ 0x1803C691C (-StartActivity@ParseXML@SoftLandingTelemetry@@QEAAXXZ.c)
 *     ?_UIAControlStringToValue@CSoftLandingXmlParser@@AEAAJPEBGPEAH@Z @ 0x1803C6BEC (-_UIAControlStringToValue@CSoftLandingXmlParser@@AEAAJPEBGPEAH@Z.c)
 */

__int64 __fastcall CSoftLandingXmlParser::BuildQueryList(
        CSoftLandingXmlParser *this,
        struct IStream *a2,
        struct IObjectCollection *a3)
{
  HRESULT v4; // eax
  int v5; // edi
  __int64 v6; // rdx
  int v7; // r14d
  int v8; // esi
  int v9; // eax
  CSoftLandingQueryEntry *v10; // rbx
  int v11; // eax
  unsigned int (*v12)(void); // rax
  __int64 v13; // rdx
  void *v14; // rcx
  const unsigned __int16 *v15; // r8
  void **v16; // rax
  unsigned __int64 v17; // r9
  CSoftLandingXmlParser *v18; // rcx
  int v19; // eax
  __int64 v20; // rdx
  __int64 v21; // r9
  __int64 v22; // rdx
  __int64 bIgnoreCase; // [rsp+20h] [rbp-E0h]
  int v25; // [rsp+30h] [rbp-D0h] BYREF
  void *ppvObject; // [rsp+38h] [rbp-C8h] BYREF
  LPCWCH v27; // [rsp+40h] [rbp-C0h] BYREF
  int v28; // [rsp+48h] [rbp-B8h] BYREF
  LPCWCH v29; // [rsp+50h] [rbp-B0h] BYREF
  int v30; // [rsp+58h] [rbp-A8h] BYREF
  int v31; // [rsp+5Ch] [rbp-A4h] BYREF
  int v32; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v33[4]; // [rsp+64h] [rbp-9Ch] BYREF
  int v34; // [rsp+68h] [rbp-98h] BYREF
  struct IObjectCollection *v35; // [rsp+70h] [rbp-90h] BYREF
  CSoftLandingQueryEntry *v36; // [rsp+78h] [rbp-88h] BYREF
  LPCWCH lpString2; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v38[3]; // [rsp+88h] [rbp-78h] BYREF
  char v39; // [rsp+A0h] [rbp-60h]
  _QWORD v40[40]; // [rsp+B0h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+238h] [rbp+138h]

  v35 = a3;
  wil::ActivityBase<SoftLandingLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SoftLandingLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v40,
    (__int64)"ParseXML");
  v40[0] = &SoftLandingTelemetry::ParseXML::`vftable';
  SoftLandingTelemetry::ParseXML::StartActivity((SoftLandingTelemetry::ParseXML *)v40);
  v25 = -2147467259;
  ((void (__fastcall *)(struct IObjectCollection *))v35->lpVtbl->Clear)(v35);
  v38[0] = &v25;
  v39 = 1;
  v38[1] = &v35;
  ppvObject = 0LL;
  v38[2] = v40;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvObject);
  v4 = CreateXmlReader(&GUID_7279fc81_709d_4095_b63d_69fe4b0d9030, &ppvObject, 0LL);
  v25 = v4;
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 24LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"shell\\twinui\\softlanding\\lib\\softlandingxmlparser.cpp",
      (const char *)(unsigned int)v4);
    goto LABEL_79;
  }
  v4 = (*(__int64 (__fastcall **)(void *, struct IStream *))(*(_QWORD *)ppvObject + 24LL))(ppvObject, a2);
  v25 = v4;
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 25LL;
    goto LABEL_9;
  }
  v4 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)ppvObject + 40LL))(ppvObject, 4LL);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 26LL;
    goto LABEL_9;
  }
  v4 = (*(__int64 (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)ppvObject + 40LL))(ppvObject, 6LL, 200LL);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 27LL;
    goto LABEL_9;
  }
  v5 = v25;
  v7 = 0;
  v31 = 0;
  v8 = 0;
  v28 = 0;
  if ( v25 < 0 )
    goto LABEL_77;
  while ( 1 )
  {
    if ( (*(unsigned int (__fastcall **)(void *))(*(_QWORD *)ppvObject + 200LL))(ppvObject) )
      goto LABEL_76;
    v32 = 0;
    v9 = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)ppvObject + 48LL))(ppvObject, &v32);
    v25 = v9;
    v5 = v9;
    if ( v9 < 0 || v9 == 1 || !v32 )
    {
      if ( v7 > 0 && !v8 )
        goto LABEL_78;
      SoftLandingTelemetry::MismatchedElements<int &,int &>(&v31, &v28);
LABEL_76:
      v5 = v25;
LABEL_77:
      if ( v5 != 1 )
        goto LABEL_79;
LABEL_78:
      v5 = 0;
      v25 = 0;
      goto LABEL_79;
    }
    if ( v32 != 1 )
    {
      if ( v32 == 15 )
      {
        v28 = --v8;
        if ( v8 < 0 )
        {
          SoftLandingTelemetry::MismatchedElements<int &,int &>(&v31, &v28);
          v5 = -1072894419;
          v25 = -1072894419;
          goto LABEL_79;
        }
      }
      goto LABEL_58;
    }
    v31 = ++v7;
    if ( !(*(unsigned int (__fastcall **)(void *))(*(_QWORD *)ppvObject + 160LL))(ppvObject) )
      v28 = ++v8;
    lpString2 = 0LL;
    if ( (*(int (__fastcall **)(void *, LPCWCH *, _BYTE *))(*(_QWORD *)ppvObject + 112LL))(ppvObject, &lpString2, v33) >= 0 )
      break;
LABEL_55:
    v5 = v25;
LABEL_58:
    if ( v5 < 0 )
      goto LABEL_77;
  }
  Microsoft::WRL::Details::Make<CSoftLandingQueryEntry,>(&v36);
  v10 = v36;
  if ( !v36 )
  {
    v5 = -2147024882;
    v22 = 70LL;
    v21 = 2147942414LL;
    goto LABEL_70;
  }
  v30 = 0;
  v11 = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)ppvObject + 192LL))(ppvObject, &v30);
  v5 = v11;
  if ( v11 < 0 )
  {
    v21 = (unsigned int)v11;
    v22 = 72LL;
LABEL_70:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v22,
      (__int64)"shell\\twinui\\softlanding\\lib\\softlandingxmlparser.cpp",
      (const char *)v21);
    goto LABEL_71;
  }
  if ( CompareStringOrdinal(L"Root", -1, lpString2, -1, 1) == 2 )
  {
    if ( !v30 )
    {
      *((_BYTE *)v10 + 16) = 1;
      goto LABEL_25;
    }
    SoftLandingTelemetry::MultipleRootElements();
LABEL_66:
    v5 = -1072894419;
    v25 = -1072894419;
    goto LABEL_71;
  }
  if ( !v30 )
  {
    SoftLandingTelemetry::NoRootElement();
    goto LABEL_66;
  }
LABEL_25:
  v12 = *(unsigned int (**)(void))(*(_QWORD *)ppvObject + 64LL);
  while ( 2 )
  {
    if ( !v12() )
    {
      v29 = 0LL;
      v27 = 0LL;
      if ( (*(int (__fastcall **)(void *, LPCWCH *, _BYTE *))(*(_QWORD *)ppvObject + 112LL))(ppvObject, &v29, v33) >= 0
        && (*(int (__fastcall **)(void *, LPCWCH *, _BYTE *))(*(_QWORD *)ppvObject + 128LL))(ppvObject, &v27, v33) >= 0 )
      {
        if ( CompareStringOrdinal(L"Id", -1, v29, -1, 1) == 2 )
        {
          v15 = (const unsigned __int16 *)v27;
          v16 = (void **)((char *)v10 + 40);
          v17 = -1LL;
          do
            ++v17;
          while ( v27[v17] );
        }
        else if ( CompareStringOrdinal(L"Class", -1, v29, -1, 1) == 2 )
        {
          v15 = (const unsigned __int16 *)v27;
          v16 = (void **)((char *)v10 + 32);
          v17 = -1LL;
          do
            ++v17;
          while ( v27[v17] );
        }
        else
        {
          if ( CompareStringOrdinal(L"Type", -1, v29, -1, 1) == 2 )
          {
            v34 = -1;
            if ( CSoftLandingXmlParser::_UIAControlStringToValue(v18, (const unsigned __int16 *)v27, &v34) >= 0 )
              *((_DWORD *)v10 + 5) = v34;
            goto LABEL_48;
          }
          if ( CompareStringOrdinal(L"Name", -1, v29, -1, 1) != 2 )
          {
            if ( CompareStringOrdinal(L"IgnoreCase", -1, v29, -1, 1) == 2 )
            {
              *((_BYTE *)v10 + 17) = CompareStringOrdinal(L"true", -1, v27, -1, 1) == 2;
            }
            else
            {
              if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_SL_AllowAnchorQueryRegExMatchingForId>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_SL_AllowAnchorQueryRegExMatchingForId>::GetImpl'::`2'::impl)
                || CompareStringOrdinal(L"UseRegExForId", -1, v29, -1, 1) != 2 )
              {
                SoftLandingTelemetry::UnknownAttribute<unsigned short const * &>((__int64 *)&v29);
                goto LABEL_66;
              }
              *((_BYTE *)v10 + 18) = CompareStringOrdinal(L"true", -1, v27, -1, 1) == 2;
            }
            goto LABEL_48;
          }
          v15 = (const unsigned __int16 *)v27;
          v16 = (void **)((char *)v10 + 24);
          v17 = -1LL;
          do
            ++v17;
          while ( v27[v17] );
        }
        _AllocStringWorker<CTCoAllocPolicy>(v14, v13, v15, v17, bIgnoreCase, v16);
      }
LABEL_48:
      v12 = *(unsigned int (**)(void))(*(_QWORD *)ppvObject + 72LL);
      continue;
    }
    break;
  }
  if ( v25 < 0 || (*(unsigned __int8 (__fastcall **)(CSoftLandingQueryEntry *))(*(_QWORD *)v10 + 24LL))(v10) )
  {
    SoftLandingTelemetry::EmptyQuery();
    goto LABEL_66;
  }
  v27 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
  v19 = (**(__int64 (__fastcall ***)(CSoftLandingQueryEntry *, GUID *, LPCWCH *))v10)(
          v10,
          &GUID_00000000_0000_0000_c000_000000000046,
          &v27);
  v5 = v19;
  if ( v19 < 0 )
  {
    v20 = 137LL;
  }
  else
  {
    v19 = ((__int64 (__fastcall *)(struct IObjectCollection *, LPCWCH))v35->lpVtbl->AddObject)(v35, v27);
    v5 = v19;
    if ( v19 >= 0 )
    {
      Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>((__int64 *)&v27);
      Microsoft::WRL::ComPtr<ComponentUIPlugin>::~ComPtr<ComponentUIPlugin>(&v36);
      goto LABEL_55;
    }
    v20 = 138LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v20,
    (__int64)"shell\\twinui\\softlanding\\lib\\softlandingxmlparser.cpp",
    (const char *)(unsigned int)v19);
  Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>((__int64 *)&v27);
LABEL_71:
  Microsoft::WRL::ComPtr<ComponentUIPlugin>::~ComPtr<ComponentUIPlugin>(&v36);
LABEL_79:
  Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>((__int64 *)&ppvObject);
  wil::details::ScopeExitFn__lambda_23bdd97d8c8de33653a315ffa89be47f___::_ScopeExitFn__lambda_23bdd97d8c8de33653a315ffa89be47f___((__int64)v38);
  SoftLandingTelemetry::ParseXML::~ParseXML((SoftLandingTelemetry::ParseXML *)v40);
  return (unsigned int)v5;
}
