/*
 * XREFs of ?FolderViewModeAndImageSize_@FileExplorerTelemetry@@QAEXPBU_ITEMIDLIST_ABSOLUTE@@W4FOLDERVIEWMODE@@IPBGH2HW4DateViewFormat@1@@Z @ 0x6990C8FF
 * Callers:
 *     ??$FolderViewModeAndImageSize@AAPAU_ITEMIDLIST_ABSOLUTE@@W4FOLDERVIEWMODE@@IPAGAAHPAGAAHABW4DateViewFormat@FileExplorerTelemetry@@@FileExplorerTelemetry@@SGXAAPAU_ITEMIDLIST_ABSOLUTE@@$$QAW4FOLDERVIEWMODE@@$$QAI$$QAPAGAAH34ABW4DateViewFormat@0@@Z @ 0x6990B374 (--$FolderViewModeAndImageSize@AAPAU_ITEMIDLIST_ABSOLUTE@@W4FOLDERVIEWMODE@@IPAGAAHPAGAAHABW4Date.c)
 * Callees:
 *     ?GetParsingName@FileExplorerTelemetryDesktop@@IBEJPBU_ITEMIDLIST_ABSOLUTE@@PAPAG@Z @ 0x6990B459 (-GetParsingName@FileExplorerTelemetryDesktop@@IBEJPBU_ITEMIDLIST_ABSOLUTE@@PAPAG@Z.c)
 *     ??0PiiSafeShellitemParsingNameProperties@@QAE@ABVPiiSafeShellitemParsingName@@PBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x6990B532 (--0PiiSafeShellitemParsingNameProperties@@QAE@ABVPiiSafeShellitemParsingName@@PBU_ITEMIDLIST_ABS.c)
 *     ??0PiiSafeShellitemParsingName@@QAE@PBG@Z @ 0x6990C37F (--0PiiSafeShellitemParsingName@@QAE@PBG@Z.c)
 *     ?Instance@FileExplorerLogging@@KGPAV1@XZ @ 0x6990D4E6 (-Instance@FileExplorerLogging@@KGPAV1@XZ.c)
 *     __tlgKeywordOn@12 @ 0x6992291F (__tlgKeywordOn@12.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?EnsurePiiSafe@PiiSafeShellitemParsingName@@ABEXXZ @ 0x69962DAD (-EnsurePiiSafe@PiiSafeShellitemParsingName@@ABEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x6998508B (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByRef@$07@@U2@U1@U2@U?$_tlgWrapperByVal@$03@@U3@U1@U3@U1@U3@U3@U2@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapSz@G@@ABU?$_tlgWrapperByRef@$07@@434ABU?$_tlgWrapperByVal@$03@@5353554@Z @ 0x69A3A6EC (--$Write@U-$_tlgWrapSz@G@@U-$_tlgWrapperByRef@$07@@U2@U1@U2@U-$_tlgWrapperByVal@$03@@U3@U1@U3@U1.c)
 */

int __thiscall FileExplorerTelemetry::FolderViewModeAndImageSize_(
        const unsigned __int16 *this,
        const ITEMIDLIST *pidl,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        int a8,
        int a9)
{
  unsigned __int16 **v9; // eax
  FileExplorerTelemetryDesktop *v10; // ecx
  int v11; // ecx
  const WCHAR *v12; // eax
  int result; // eax
  _DWORD v14[3]; // [esp+10h] [ebp-B0h] BYREF
  char *v15; // [esp+1Ch] [ebp-A4h] BYREF
  const WCHAR *v16; // [esp+20h] [ebp-A0h] BYREF
  char *v17; // [esp+24h] [ebp-9Ch] BYREF
  int v18; // [esp+28h] [ebp-98h] BYREF
  int v19; // [esp+2Ch] [ebp-94h] BYREF
  int v20; // [esp+30h] [ebp-90h] BYREF
  int v21; // [esp+34h] [ebp-8Ch] BYREF
  int v22; // [esp+38h] [ebp-88h] BYREF
  int v23; // [esp+3Ch] [ebp-84h] BYREF
  int v24; // [esp+40h] [ebp-80h] BYREF
  _DWORD *v25; // [esp+44h] [ebp-7Ch] BYREF
  void (__stdcall *v26)(LPVOID); // [esp+48h] [ebp-78h] BYREF
  const WCHAR *v27; // [esp+4Ch] [ebp-74h] BYREF
  _BYTE v28[8]; // [esp+50h] [ebp-70h] BYREF
  char v29; // [esp+58h] [ebp-68h] BYREF
  const WCHAR *v30; // [esp+60h] [ebp-60h]
  char v31[20]; // [esp+64h] [ebp-5Ch] BYREF
  char v32; // [esp+78h] [ebp-48h] BYREF
  const WCHAR *v33; // [esp+88h] [ebp-38h]
  const WCHAR *v34; // [esp+8Ch] [ebp-34h]
  const WCHAR *v35; // [esp+90h] [ebp-30h]
  const WCHAR *v36; // [esp+A4h] [ebp-1Ch] BYREF
  char v37; // [esp+A8h] [ebp-18h]
  char v38; // [esp+A9h] [ebp-17h]
  int v39; // [esp+BCh] [ebp-4h]

  PiiSafeShellitemParsingName::PiiSafeShellitemParsingName((PiiSafeShellitemParsingName *)&v36, this);
  v39 = 0;
  v37 = 0;
  v9 = (unsigned __int16 **)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v36);
  if ( FileExplorerTelemetryDesktop::GetParsingName(v10, pidl, v9) >= 0 )
  {
    PiiSafeShellitemParsingNameProperties::PiiSafeShellitemParsingNameProperties(
      (PiiSafeShellitemParsingNameProperties *)v28,
      (const struct PiiSafeShellitemParsingName *)&v36,
      pidl);
    LOBYTE(v39) = 1;
    if ( **((_DWORD **)FileExplorerLogging::Instance() + 1) > 5u && (unsigned __int8)_tlgKeywordOn(0, 0x4000) )
    {
      v14[0] = 0x1000000;
      v25 = v14;
      v24 = a9;
      v23 = a8;
      v22 = a7;
      v21 = a6;
      v20 = a5;
      v19 = a4;
      v18 = a3;
      v17 = &v32;
      v16 = v30;
      v15 = &v29;
      v14[1] = 0;
      v26 = (void (__stdcall *)(LPVOID))v28;
      PiiSafeShellitemParsingName::EnsurePiiSafe((PiiSafeShellitemParsingName *)&v36);
      v12 = &pszSubIdList;
      if ( !v38 )
        v12 = v36;
      v27 = v12;
      _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByRef<8>,_tlgWrapperByRef<8>,_tlgWrapSz<unsigned short>,_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByRef<8>>(
        v11,
        v11,
        &v27,
        &v26,
        &v15,
        &v16,
        &v17,
        &v18,
        &v19,
        &v20,
        &v21,
        &v22,
        &v23,
        &v24,
        &v25);
    }
    LOBYTE(v39) = 0;
    if ( v35 )
    {
      v27 = v35;
      v26 = CoTaskMemFree;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v26, &v27);
    }
    if ( v34 )
    {
      v27 = v34;
      v26 = CoTaskMemFree;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v26, &v27);
    }
    if ( v33 )
    {
      v27 = v33;
      v26 = CoTaskMemFree;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v26, &v27);
    }
    LOBYTE(v39) = 2;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v31);
    LOBYTE(v39) = 0;
    if ( v30 )
    {
      v27 = v30;
      v26 = CoTaskMemFree;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v26, &v27);
    }
  }
  v39 = -1;
  result = (int)v36;
  if ( v36 )
  {
    v27 = v36;
    v26 = CoTaskMemFree;
    return wistd::invoke<int (__stdcall *)(void *),void * &>(&v26, &v27);
  }
  return result;
}
