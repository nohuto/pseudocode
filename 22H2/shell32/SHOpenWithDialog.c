/*
 * XREFs of SHOpenWithDialog @ 0x1801E8D00
 * Callers:
 *     SHELL32_SHOpenWithDialog @ 0x1802CAF70 (SHELL32_SHOpenWithDialog.c)
 * Callees:
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180008264 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800BF0D0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ??0?$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801E715C (--0-$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderT.c)
 *     ??1?$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1801E7204 (--1-$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderT.c)
 *     ?Destroy@?$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1801E7338 (-Destroy@-$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPro.c)
 *     ?GetCurrentProcessName@@YAJPEAGK@Z @ 0x1801E74CC (-GetCurrentProcessName@@YAJPEAGK@Z.c)
 *     ?GetOpenWithExtension@@YAJPEBU_openasinfo@@PEAGK@Z @ 0x1801E75BC (-GetOpenWithExtension@@YAJPEBU_openasinfo@@PEAGK@Z.c)
 *     ?ShowSetDefaultMessage@@YAJPEAUHWND__@@@Z @ 0x1801E80F4 (-ShowSetDefaultMessage@@YAJPEAUHWND__@@@Z.c)
 *     ?StartActivity@SHOpenWithDialogActivity@OpenWithTelemetry@@QEAAXPEBG00H@Z @ 0x1801E8200 (-StartActivity@SHOpenWithDialogActivity@OpenWithTelemetry@@QEAAXPEBG00H@Z.c)
 *     ?StartActivity@SHOpenWithDialogToSetDefaultActivity@OpenWithTelemetry@@QEAAXPEBG00H@Z @ 0x1801E8310 (-StartActivity@SHOpenWithDialogToSetDefaultActivity@OpenWithTelemetry@@QEAAXPEBG00H@Z.c)
 *     ?Stop@?$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1801E8420 (-Stop@-$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvid.c)
 *     ?_OpenWithDialogImmersive@@YAJPEAUHWND__@@PEBU_openasinfo@@@Z @ 0x1801E8A10 (-_OpenWithDialogImmersive@@YAJPEAUHWND__@@PEBU_openasinfo@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
HRESULT __stdcall SHOpenWithDialog(HWND hwndParent, const OPENASINFO *poainfo)
{
  const unsigned __int16 *v4; // r15
  const unsigned __int16 *pcszClass; // rbx
  int v6; // edi
  HRESULT v7; // ebx
  struct _openasinfo v9; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v10[3]; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD v11[40]; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v12[40]; // [rsp+1A0h] [rbp+A0h] BYREF
  unsigned __int16 v13[264]; // [rsp+2E0h] [rbp+1E0h] BYREF
  WCHAR ImageFileName[264]; // [rsp+4F0h] [rbp+3F0h] BYREF

  GetCurrentProcessName(ImageFileName);
  GetOpenWithExtension(poainfo, (char *)v13);
  v4 = &pszStart;
  pcszClass = &pszStart;
  v6 = 0;
  if ( poainfo->pcszClass )
    pcszClass = poainfo->pcszClass;
  wil::ActivityBase<OpenWithLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<OpenWithLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v12,
    (__int64)"SHOpenWithDialogActivity");
  v12[0] = &OpenWithTelemetry::SHOpenWithDialogActivity::`vftable';
  OpenWithTelemetry::SHOpenWithDialogActivity::StartActivity(
    (OpenWithTelemetry::SHOpenWithDialogActivity *)v12,
    ImageFileName,
    v13,
    pcszClass,
    poainfo->oaifInFlags);
  if ( (poainfo->oaifInFlags & 4) != 0 )
  {
    v9 = *poainfo;
    memset(v10, 0, sizeof(v10));
    if ( (poainfo->oaifInFlags & 0xC0) != 0 && !UrlIsW(poainfo->pcszFile, URLIS_URL) )
    {
      v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
             (__int64)v10,
             (__int64)L"%s:",
             poainfo->pcszFile);
      if ( v7 < 0 )
      {
LABEL_14:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v10);
        goto LABEL_15;
      }
      v9.pcszFile = (LPCWSTR)v10[0];
    }
    v7 = _OpenWithDialogImmersive(hwndParent, &v9);
    if ( v7 >= 0 && !poainfo->oaifInFlags )
      v7 = 1;
    goto LABEL_14;
  }
  if ( poainfo->pcszClass )
    v4 = poainfo->pcszClass;
  wil::ActivityBase<OpenWithLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<OpenWithLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v11,
    (__int64)"SHOpenWithDialogToSetDefaultActivity");
  v11[0] = &OpenWithTelemetry::SHOpenWithDialogToSetDefaultActivity::`vftable';
  OpenWithTelemetry::SHOpenWithDialogToSetDefaultActivity::StartActivity(
    (OpenWithTelemetry::SHOpenWithDialogToSetDefaultActivity *)v11,
    ImageFileName,
    v13,
    v4,
    poainfo->oaifInFlags);
  ShowSetDefaultMessage(hwndParent);
  wil::ActivityBase<OpenWithLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v11, 0);
  v11[0] = &OpenWithTelemetry::SHOpenWithDialogToSetDefaultActivity::`vftable';
  wil::ActivityBase<OpenWithLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(v11);
  wil::ActivityBase<OpenWithLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<OpenWithLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)v11);
  v7 = 0;
LABEL_15:
  if ( v7 != -2147023673 )
    v6 = v7;
  wil::ActivityBase<OpenWithLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v12, v6);
  v12[0] = &OpenWithTelemetry::SHOpenWithDialogActivity::`vftable';
  wil::ActivityBase<OpenWithLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(v12);
  wil::ActivityBase<OpenWithLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<OpenWithLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)v12);
  return v7;
}
