/*
 * XREFs of ?_UpdateOpensWithInfo@CFilePropSheetPage@@IEAAJXZ @ 0x1804A0EF4
 * Callers:
 *     ?InitSinglePrshtNoDlg@CEncryptFilePropSheetPage@@QEAAHXZ @ 0x1803606CC (-InitSinglePrshtNoDlg@CEncryptFilePropSheetPage@@QEAAHXZ.c)
 *     ?_InitSingleFilePrsht@CFilePropSheetPage@@AEAAHXZ @ 0x1803A57FC (-_InitSingleFilePrsht@CFilePropSheetPage@@AEAAHXZ.c)
 *     ?_SingleFilePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1803A6A0C (-_SingleFilePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006DC50 (--2@YAPEAX_K@Z.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x180079FE0 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     SHRestricted @ 0x18007B440 (SHRestricted.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800858FC (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x1800909AC (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?set_nothrow@?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@QEAAJPEBG@Z @ 0x1800B73AC (-set_nothrow@-$unique_string_value@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AX.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultsCloudEdition@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800C6FB8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultsCloudEdition@@@details@wil@@QE.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?IsNoOpenWith@@YAHPEBG@Z @ 0x1801E7794 (-IsNoOpenWith@@YAHPEBG@Z.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x180200AF4 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     _lambda_12bc0bb4fc6ca7f8bc79b7a23855266e_::operator() @ 0x1804A008C (_lambda_12bc0bb4fc6ca7f8bc79b7a23855266e_--operator().c)
 *     ?GetPathFromLinkFile@@YAJPEBGPEAPEAG@Z @ 0x1804A03E0 (-GetPathFromLinkFile@@YAJPEBGPEAPEAG@Z.c)
 *     ?SetDescriptionAndOpensWithBtn@@YAXPEAVCFilePropSheetPage@@H@Z @ 0x1804A0830 (-SetDescriptionAndOpensWithBtn@@YAXPEAVCFilePropSheetPage@@H@Z.c)
 *     ?SetFriendlyNameText@@YAXPEBGPEAVCFilePropSheetPage@@PEAUIAssocInfo@@H@Z @ 0x1804A08E4 (-SetFriendlyNameText@@YAXPEBGPEAVCFilePropSheetPage@@PEAUIAssocInfo@@H@Z.c)
 *     ?SetSmallIcon@@YAHPEAVCFilePropSheetPage@@PEAUIAssocInfo@@H@Z @ 0x1804A0A38 (-SetSmallIcon@@YAHPEAVCFilePropSheetPage@@PEAUIAssocInfo@@H@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CFilePropSheetPage::_UpdateOpensWithInfo(
        CFilePropSheetPage *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  unsigned int v5; // ebx
  char *v6; // rsi
  __int64 v7; // r8
  const struct _GUID *v8; // r9
  const struct _GUID *v9; // rcx
  __int64 v10; // r8
  const WCHAR *v11; // rax
  const WCHAR *v12; // rcx
  __int64 v13; // rdx
  _DWORD *v14; // rax
  const WCHAR *v15; // r14
  const WCHAR *v16; // rsi
  __int64 v17; // rcx
  int v18; // eax
  __int64 *v19; // rcx
  __int64 v20; // rax
  DWORD v21; // eax
  int v22; // ecx
  bool v23; // dl
  int v24; // eax
  BOOL v25; // eax
  __int64 v26; // r8
  const char *v27; // r9
  void **v28; // rcx
  void *v30; // [rsp+38h] [rbp-29h] BYREF
  int v31[2]; // [rsp+40h] [rbp-21h] BYREF
  int v32; // [rsp+4Ch] [rbp-15h]
  _QWORD v33[2]; // [rsp+50h] [rbp-11h] BYREF
  unsigned int v34[2]; // [rsp+60h] [rbp-1h] BYREF
  const char *v35; // [rsp+68h] [rbp+7h]
  __int64 v36; // [rsp+70h] [rbp+Fh]
  __int16 v37; // [rsp+78h] [rbp+17h]
  LPWSTR ExtensionW; // [rsp+80h] [rbp+1Fh] BYREF
  int v39; // [rsp+88h] [rbp+27h] BYREF
  LPCWSTR lpString2; // [rsp+90h] [rbp+2Fh] BYREF
  struct IAssocInfo *v41; // [rsp+98h] [rbp+37h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  lpString2 = 0LL;
  v5 = 1;
  v39 = 1;
  v6 = (char *)&pszStart;
  if ( *((_DWORD *)this + 3) )
  {
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)&lpString2,
      0LL);
    v9 = (const struct _GUID *)&pszStart;
    if ( *((_QWORD *)this + 3) )
      v9 = (const struct _GUID *)*((_QWORD *)this + 3);
    if ( (unsigned int)GetPathFromLinkFile(v9, (PWSTR *)&lpString2, v7, v8) )
    {
      v39 = 0;
      *((_DWORD *)this + 3) = 0;
    }
    else
    {
      v10 = *((_QWORD *)this + 175);
      v11 = &pszStart;
      if ( v10 )
        v11 = (const WCHAR *)*((_QWORD *)this + 175);
      if ( *v11 && lpString2 )
      {
        v12 = &pszStart;
        if ( v10 )
          v12 = (const WCHAR *)*((_QWORD *)this + 175);
        if ( !lstrcmpiW(v12, lpString2) )
          goto LABEL_47;
      }
    }
  }
  if ( !*((_DWORD *)this + 3) )
  {
    if ( *((_QWORD *)this + 3) )
      v6 = (char *)*((_QWORD *)this + 3);
    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
      &v30,
      v6,
      0xFFFFFFFFFFFFFFFFuLL,
      a4);
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)&lpString2,
      v30);
    if ( !lpString2 )
    {
      v13 = 470LL;
LABEL_24:
      v5 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v13,
        (__int64)"shell\\shell32\\prshtcpp.cpp",
        (const char *)0x8007000ELL);
      goto LABEL_47;
    }
  }
  if ( !*((_QWORD *)this + 173) )
  {
    v14 = operator new(0x10uLL);
    v30 = v14;
    if ( v14 )
    {
      *(_QWORD *)v14 = &CFTAssocStore::`vftable';
      v14[2] = 1;
    }
    else
    {
      v14 = 0LL;
    }
    *((_QWORD *)this + 173) = v14;
    if ( !v14 )
    {
      v13 = 479LL;
      goto LABEL_24;
    }
  }
  ExtensionW = PathFindExtensionW(lpString2);
  v15 = PathFindExtensionW(lpString2);
  v16 = L".cmd";
  while ( lstrcmpiW(v15, v16) )
  {
    v17 = -1LL;
    do
      ++v17;
    while ( v16[v17] );
    v16 += v17 + 1;
    if ( !*v16 )
    {
      if ( *ExtensionW && !(unsigned int)IsNoOpenWith(lpString2) )
      {
        v18 = v39;
        goto LABEL_34;
      }
      break;
    }
  }
  v18 = 0;
  v39 = 0;
LABEL_34:
  v41 = 0LL;
  if ( v18 )
  {
    v19 = (__int64 *)*((_QWORD *)this + 173);
    v20 = *v19;
    v41 = 0LL;
    (*(void (__fastcall **)(__int64 *, LPWSTR, __int64, struct IAssocInfo **))(v20 + 32))(v19, ExtensionW, 1LL, &v41);
  }
  v21 = SHRestricted(REST_NOFILEASSOCIATE);
  v22 = v39;
  if ( v21 )
    v22 = 0;
  v39 = v22;
  v33[0] = &ExtensionW;
  v33[1] = &v39;
  *(_QWORD *)v34 = retaddr;
  v35 = "shell\\shell32\\prshtcpp.cpp";
  v36 = 0LL;
  v37 = 506;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppDefaultsCloudEdition>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_AppDefaultsCloudEdition>::GetImpl'::`2'::impl,
    1u);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v31, v23);
  v24 = lambda_12bc0bb4fc6ca7f8bc79b7a23855266e_::operator()((__int64)v33);
  if ( v24 < 0 )
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v24,
      (__int64)v31,
      (struct wil::ThreadErrorContext *)0x98CEB1,
      (__int64)v34);
  if ( *(_QWORD *)v31 )
    *(_DWORD *)(*(_QWORD *)v31 + 16LL) = v32;
  SetDescriptionAndOpensWithBtn((HWND *)this, v39);
  v25 = SetSmallIcon((HWND *)this, v41, v39);
  SetFriendlyNameText(lpString2, this, v41, v25);
  v28 = (void **)((char *)this + 1400);
  if ( *((_DWORD *)this + 3) )
    wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::set_nothrow(
      v28,
      (char *)lpString2,
      v26,
      v27);
  else
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      v28,
      0LL);
  v5 = 0;
  if ( v41 )
    (*(void (__fastcall **)(struct IAssocInfo *))(*(_QWORD *)v41 + 16LL))(v41);
LABEL_47:
  if ( lpString2 )
    CoTaskMemFree((LPVOID)lpString2);
  return v5;
}
