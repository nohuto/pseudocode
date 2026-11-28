/*
 * XREFs of ?BuildQueryList@CSoftLandingXmlParser@@UAGJPAUIStream@@PAUIObjectCollection@@@Z @ 0x103A3DB0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??1?$ComPtr@UIStringFeedbackEngine@StringFeedback@Feedback@Internal@Windows@@@WRL@Microsoft@@QAE@XZ @ 0x100AEDE0 (--1-$ComPtr@UIStringFeedbackEngine@StringFeedback@Feedback@Internal@Windows@@@WRL@Microsoft@@QAE.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x100B4BFD (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??1?$ComPtr@UIIsGameManager@@@WRL@Microsoft@@QAE@XZ @ 0x10132E76 (--1-$ComPtr@UIIsGameManager@@@WRL@Microsoft@@QAE@XZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SL_AllowAnchorQueryRegExMatchingForId@@@details@wil@@QAE_NXZ @ 0x1014EF91 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_SL_AllowAnchorQueryRegExMatchingF.c)
 *     ??1?$ComPtr@UIUnknown@@@WRL@Microsoft@@QAE@XZ @ 0x1019B390 (--1-$ComPtr@UIUnknown@@@WRL@Microsoft@@QAE@XZ.c)
 *     ??0?$ActivityBase@VSoftLandingLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x1039646C (--0-$ActivityBase@VSoftLandingLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvid.c)
 *     ??$Make@VCSoftLandingQueryEntry@@$$V@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCSoftLandingQueryEntry@@@12@XZ @ 0x103A3B8F (--$Make@VCSoftLandingQueryEntry@@$$V@Details@WRL@Microsoft@@YG-AV-$ComPtr@VCSoftLandingQueryEntr.c)
 *     ??$MismatchedElements@AAHAAH@SoftLandingTelemetry@@SGXAAH0@Z @ 0x103A3BC9 (--$MismatchedElements@AAHAAH@SoftLandingTelemetry@@SGXAAH0@Z.c)
 *     ??$UnknownAttribute@AAPBG@SoftLandingTelemetry@@SGXAAPBG@Z @ 0x103A3C16 (--$UnknownAttribute@AAPBG@SoftLandingTelemetry@@SGXAAPBG@Z.c)
 *     wil::details::ScopeExitFn__lambda_e6633d010b2c05bb7441836c65f82d92___::_ScopeExitFn__lambda_e6633d010b2c05bb7441836c65f82d92___ @ 0x103A3CBE (wil--details--ScopeExitFn__lambda_e6633d010b2c05bb7441836c65f82d92___--_ScopeExitFn__lambda_e663.c)
 *     ??1ParseXML@SoftLandingTelemetry@@QAE@XZ @ 0x103A3CD2 (--1ParseXML@SoftLandingTelemetry@@QAE@XZ.c)
 *     ?EmptyQuery@SoftLandingTelemetry@@SGXXZ @ 0x103A439B (-EmptyQuery@SoftLandingTelemetry@@SGXXZ.c)
 *     ?MultipleRootElements@SoftLandingTelemetry@@SGXXZ @ 0x103A43EB (-MultipleRootElements@SoftLandingTelemetry@@SGXXZ.c)
 *     ?NoRootElement@SoftLandingTelemetry@@SGXXZ @ 0x103A443B (-NoRootElement@SoftLandingTelemetry@@SGXXZ.c)
 *     ?StartActivity@ParseXML@SoftLandingTelemetry@@QAEXXZ @ 0x103A4503 (-StartActivity@ParseXML@SoftLandingTelemetry@@QAEXXZ.c)
 *     ?_UIAControlStringToValue@CSoftLandingXmlParser@@AAEJPBGPAH@Z @ 0x103A46F5 (-_UIAControlStringToValue@CSoftLandingXmlParser@@AAEJPBGPAH@Z.c)
 */

int __thiscall CSoftLandingXmlParser::BuildQueryList(
        void *ecx0,
        CSoftLandingXmlParser *this,
        struct IStream *a3,
        struct IObjectCollection *a4)
{
  void *v4; // eax
  int v5; // edi
  void *v6; // eax
  int v7; // ebx
  void *v8; // eax
  void *v9; // eax
  int v10; // eax
  _DWORD **v11; // esi
  void *v12; // eax
  int i; // eax
  LPCWCH v14; // ecx
  LPCWCH v15; // edx
  unsigned __int16 **v17; // eax
  CSoftLandingXmlParser *v19; // ecx
  int v21; // edx
  unsigned int v23; // [esp+5Ch] [ebp-120h]
  const char *v24; // [esp+60h] [ebp-11Ch]
  int v25; // [esp+64h] [ebp-118h]
  int v26; // [esp+6Ch] [ebp-110h] BYREF
  void *ppvObject; // [esp+70h] [ebp-10Ch] BYREF
  LPCWCH v28; // [esp+74h] [ebp-108h] BYREF
  LPCWCH v29; // [esp+78h] [ebp-104h] BYREF
  int v30; // [esp+7Ch] [ebp-100h] BYREF
  int v31; // [esp+80h] [ebp-FCh] BYREF
  int v32; // [esp+84h] [ebp-F8h] BYREF
  int v33; // [esp+88h] [ebp-F4h] BYREF
  struct IObjectCollection *v34; // [esp+8Ch] [ebp-F0h] BYREF
  _DWORD **v35; // [esp+90h] [ebp-ECh] BYREF
  int v36; // [esp+94h] [ebp-E8h] BYREF
  LPCWCH lpString2; // [esp+98h] [ebp-E4h] BYREF
  _BYTE v38[4]; // [esp+9Ch] [ebp-E0h] BYREF
  int v39; // [esp+A0h] [ebp-DCh] BYREF
  _DWORD v40[3]; // [esp+A4h] [ebp-D8h] BYREF
  char v41; // [esp+B0h] [ebp-CCh]
  _DWORD v42[49]; // [esp+B4h] [ebp-C8h] BYREF
  int retaddr; // [esp+180h] [ebp+4h]

  v34 = a4;
  wil::ActivityBase<SoftLandingLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SoftLandingLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v42,
    (int)"ParseXML",
    (int)ecx0);
  v42[0] = &SoftLandingTelemetry::ParseXML::`vftable';
  SoftLandingTelemetry::ParseXML::StartActivity((SoftLandingTelemetry::ParseXML *)v42);
  v26 = -2147467259;
  ((void (__thiscall *)(HRESULT (__stdcall *)(IObjectCollection *), struct IObjectCollection *))v34->lpVtbl->Clear)(
    v34->lpVtbl->Clear,
    v34);
  v41 = 1;
  v40[0] = &v26;
  v40[1] = &v34;
  v40[2] = v42;
  ppvObject = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppvObject);
  v4 = (void *)CreateXmlReader(&_GUID_7279fc81_709d_4095_b63d_69fe4b0d9030, &ppvObject, 0);
  v5 = (int)v4;
  v26 = (int)v4;
  if ( (int)v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      24,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\softlandingxmlparser.cpp",
      v4,
      v23,
      v24,
      v25);
    goto LABEL_80;
  }
  v6 = (void *)(*(int (__thiscall **)(_DWORD, void *, struct IStream *))(*(_DWORD *)ppvObject + 12))(
                 *(_DWORD *)(*(_DWORD *)ppvObject + 12),
                 ppvObject,
                 a3);
  v5 = (int)v6;
  v26 = (int)v6;
  if ( (int)v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      25,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\softlandingxmlparser.cpp",
      v6,
      v23,
      v24,
      v25);
    goto LABEL_80;
  }
  v7 = 0;
  v8 = (void *)(*(int (__thiscall **)(_DWORD, void *, int, _DWORD))(*(_DWORD *)ppvObject + 20))(
                 *(_DWORD *)(*(_DWORD *)ppvObject + 20),
                 ppvObject,
                 4,
                 0);
  v5 = (int)v8;
  if ( (int)v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      26,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\softlandingxmlparser.cpp",
      v8,
      v23,
      v24,
      v25);
    goto LABEL_80;
  }
  v9 = (void *)(*(int (__thiscall **)(_DWORD, void *, int, int))(*(_DWORD *)ppvObject + 20))(
                 *(_DWORD *)(*(_DWORD *)ppvObject + 20),
                 ppvObject,
                 6,
                 200);
  v5 = (int)v9;
  if ( (int)v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      27,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\softlandingxmlparser.cpp",
      v9,
      v23,
      v24,
      v25);
    goto LABEL_80;
  }
  v32 = 0;
  v31 = 0;
  do
  {
LABEL_11:
    v5 = v26;
    while ( 1 )
    {
      if ( v5 < 0 )
        goto LABEL_77;
      if ( (*(int (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvObject + 100))(
             *(_DWORD *)(*(_DWORD *)ppvObject + 100),
             ppvObject) )
      {
        goto LABEL_76;
      }
      v36 = 0;
      v10 = (*(int (__thiscall **)(_DWORD, void *, int *))(*(_DWORD *)ppvObject + 24))(
              *(_DWORD *)(*(_DWORD *)ppvObject + 24),
              ppvObject,
              &v36);
      v5 = v10;
      v26 = v10;
      if ( v10 < 0 || v10 == 1 || !v36 )
      {
        if ( v31 <= 0 || v7 )
        {
          SoftLandingTelemetry::MismatchedElements<int &,int &>(&v31, &v32);
LABEL_76:
          v5 = v26;
LABEL_77:
          if ( v5 != 1 )
            goto LABEL_80;
        }
        v5 = 0;
LABEL_79:
        v26 = v5;
        goto LABEL_80;
      }
      if ( v36 == 1 )
        break;
      if ( v36 == 15 )
      {
        v32 = --v7;
        if ( v7 < 0 )
        {
          SoftLandingTelemetry::MismatchedElements<int &,int &>(&v31, &v32);
          v5 = -1072894419;
          goto LABEL_79;
        }
      }
    }
    ++v31;
    if ( !(*(int (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvObject + 80))(
            *(_DWORD *)(*(_DWORD *)ppvObject + 80),
            ppvObject) )
      v32 = ++v7;
    lpString2 = 0;
  }
  while ( (*(int (__thiscall **)(_DWORD, void *, LPCWCH *, _BYTE *))(*(_DWORD *)ppvObject + 56))(
            *(_DWORD *)(*(_DWORD *)ppvObject + 56),
            ppvObject,
            &lpString2,
            v38) < 0 );
  Microsoft::WRL::Details::Make<CSoftLandingQueryEntry,>(&v35);
  v11 = v35;
  if ( !v35 )
  {
    v5 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      70,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\softlandingxmlparser.cpp",
      (void *)0x8007000E,
      v23,
      v24,
      v25);
    goto LABEL_71;
  }
  v33 = 0;
  v12 = (void *)(*(int (__thiscall **)(_DWORD, void *, int *))(*(_DWORD *)ppvObject + 96))(
                  *(_DWORD *)(*(_DWORD *)ppvObject + 96),
                  ppvObject,
                  &v33);
  v5 = (int)v12;
  if ( (int)v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      72,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\softlandingxmlparser.cpp",
      v12,
      v23,
      v24,
      v25);
    goto LABEL_71;
  }
  if ( CompareStringOrdinal(L"Root", -1, lpString2, -1, 1) == 2 )
  {
    if ( v33 )
    {
      SoftLandingTelemetry::MultipleRootElements();
LABEL_67:
      v5 = -1072894419;
      v26 = -1072894419;
      goto LABEL_71;
    }
    *((_BYTE *)v11 + 12) = 1;
  }
  else if ( !v33 )
  {
    SoftLandingTelemetry::NoRootElement();
    goto LABEL_67;
  }
  for ( i = (*(int (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvObject + 32))(
              *(_DWORD *)(*(_DWORD *)ppvObject + 32),
              ppvObject);
        !i;
        i = (*(int (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvObject + 36))(
              *(_DWORD *)(*(_DWORD *)ppvObject + 36),
              ppvObject) )
  {
    v29 = 0;
    v28 = 0;
    if ( (*(int (__thiscall **)(_DWORD, void *, LPCWCH *, _BYTE *))(*(_DWORD *)ppvObject + 56))(
           *(_DWORD *)(*(_DWORD *)ppvObject + 56),
           ppvObject,
           &v29,
           v38) >= 0
      && (*(int (__thiscall **)(_DWORD, void *, LPCWCH *, _BYTE *))(*(_DWORD *)ppvObject + 64))(
           *(_DWORD *)(*(_DWORD *)ppvObject + 64),
           ppvObject,
           &v28,
           v38) >= 0 )
    {
      if ( CompareStringOrdinal(L"Id", -1, v29, -1, 1) == 2 )
      {
        v14 = v28;
        v15 = v28 + 1;
        while ( *v14++ )
          ;
        v17 = (unsigned __int16 **)(v11 + 7);
LABEL_44:
        _AllocStringWorker<CTCoAllocPolicy>((unsigned __int16 *)v28, v14 - v15, v14 - v15, v17);
        continue;
      }
      if ( CompareStringOrdinal(L"Class", -1, v29, -1, 1) == 2 )
      {
        v14 = v28;
        v15 = v28 + 1;
        while ( *v14++ )
          ;
        v17 = (unsigned __int16 **)(v11 + 6);
        goto LABEL_44;
      }
      if ( CompareStringOrdinal(L"Type", -1, v29, -1, 1) == 2 )
      {
        v39 = -1;
        if ( CSoftLandingXmlParser::_UIAControlStringToValue(v19, v28, &v39) >= 0 )
          v11[4] = (_DWORD *)v39;
      }
      else
      {
        if ( CompareStringOrdinal(L"Name", -1, v29, -1, 1) == 2 )
        {
          v14 = v28;
          v15 = v28 + 1;
          while ( *v14++ )
            ;
          v17 = (unsigned __int16 **)(v11 + 5);
          goto LABEL_44;
        }
        if ( CompareStringOrdinal(L"IgnoreCase", -1, v29, -1, 1) == 2 )
        {
          *((_BYTE *)v11 + 13) = CompareStringOrdinal(L"true", -1, v28, -1, 1) == 2;
        }
        else
        {
          if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_SL_AllowAnchorQueryRegExMatchingForId>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_SL_AllowAnchorQueryRegExMatchingForId>::GetImpl'::`2'::impl)
            || CompareStringOrdinal(L"UseRegExForId", -1, v29, -1, 1) != 2 )
          {
            SoftLandingTelemetry::UnknownAttribute<unsigned short const * &>((int *)&v29);
            goto LABEL_67;
          }
          *((_BYTE *)v11 + 14) = CompareStringOrdinal(L"true", -1, v28, -1, 1) == 2;
        }
      }
    }
  }
  if ( v26 < 0 || ((unsigned __int8 (__thiscall *)(_DWORD, _DWORD **))(*v11)[3])((*v11)[3], v11) )
  {
    SoftLandingTelemetry::EmptyQuery();
    goto LABEL_67;
  }
  v30 = 0;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v30);
  v5 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, int *))**v11)(
         **v11,
         v11,
         &_GUID_00000000_0000_0000_c000_000000000046,
         &v30);
  if ( v5 < 0 )
  {
    v21 = 137;
  }
  else
  {
    v5 = ((int (__thiscall *)(HRESULT (__stdcall *)(IObjectCollection *, IUnknown *), struct IObjectCollection *, int))v34->lpVtbl->AddObject)(
           v34->lpVtbl->AddObject,
           v34,
           v30);
    if ( v5 >= 0 )
    {
      Microsoft::WRL::ComPtr<IUnknown>::~ComPtr<IUnknown>(&v30);
      Microsoft::WRL::ComPtr<IIsGameManager>::~ComPtr<IIsGameManager>((int *)&v35);
      goto LABEL_11;
    }
    v21 = 138;
  }
  wil::details::in1diag3::Return_Hr(
    v21,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\softlandingxmlparser.cpp",
    (void *)v5,
    v23,
    v24,
    v25);
  Microsoft::WRL::ComPtr<IUnknown>::~ComPtr<IUnknown>(&v30);
LABEL_71:
  Microsoft::WRL::ComPtr<IIsGameManager>::~ComPtr<IIsGameManager>((int *)&v35);
LABEL_80:
  Microsoft::WRL::ComPtr<Windows::Internal::Feedback::StringFeedback::IStringFeedbackEngine>::~ComPtr<Windows::Internal::Feedback::StringFeedback::IStringFeedbackEngine>((int *)&ppvObject);
  wil::details::ScopeExitFn__lambda_e6633d010b2c05bb7441836c65f82d92___::_ScopeExitFn__lambda_e6633d010b2c05bb7441836c65f82d92___(v40);
  SoftLandingTelemetry::ParseXML::~ParseXML((SoftLandingTelemetry::ParseXML *)v42);
  return v5;
}
