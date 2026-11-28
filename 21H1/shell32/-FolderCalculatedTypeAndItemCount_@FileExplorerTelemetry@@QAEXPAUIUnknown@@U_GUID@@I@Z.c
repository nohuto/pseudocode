/*
 * XREFs of ?FolderCalculatedTypeAndItemCount_@FileExplorerTelemetry@@QAEXPAUIUnknown@@U_GUID@@I@Z @ 0x69C2867D
 * Callers:
 *     ??$FolderCalculatedTypeAndItemCount@AAPAUIShellFolder2@@AAU_GUID@@H@FileExplorerTelemetry@@SGXAAPAUIShellFolder2@@AAU_GUID@@$$QAH@Z @ 0x69C27344 (--$FolderCalculatedTypeAndItemCount@AAPAUIShellFolder2@@AAU_GUID@@H@FileExplorerTelemetry@@SGXAA.c)
 * Callees:
 *     ?GetParsingName@FileExplorerTelemetryDesktop@@IBEJPBU_ITEMIDLIST_ABSOLUTE@@PAPAG@Z @ 0x6990B459 (-GetParsingName@FileExplorerTelemetryDesktop@@IBEJPBU_ITEMIDLIST_ABSOLUTE@@PAPAG@Z.c)
 *     ??0PiiSafeShellitemParsingNameProperties@@QAE@ABVPiiSafeShellitemParsingName@@PBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x6990B532 (--0PiiSafeShellitemParsingNameProperties@@QAE@ABVPiiSafeShellitemParsingName@@PBU_ITEMIDLIST_ABS.c)
 *     ??0PiiSafeShellitemParsingName@@QAE@PBG@Z @ 0x6990C37F (--0PiiSafeShellitemParsingName@@QAE@PBG@Z.c)
 *     ?Instance@FileExplorerLogging@@KGPAV1@XZ @ 0x6990D4E6 (-Instance@FileExplorerLogging@@KGPAV1@XZ.c)
 *     __tlgKeywordOn@12 @ 0x6992291F (__tlgKeywordOn@12.c)
 *     ??0NULLABLESTRING@@QAE@XZ @ 0x699239F0 (--0NULLABLESTRING@@QAE@XZ.c)
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?EnsurePiiSafe@PiiSafeShellitemParsingName@@ABEXXZ @ 0x69962DAD (-EnsurePiiSafe@PiiSafeShellitemParsingName@@ABEXXZ.c)
 *     ??1?$CCoTaskMemPtr@U_ITEMIDLIST_RELATIVE@@@@QAE@XZ @ 0x6996F098 (--1-$CCoTaskMemPtr@U_ITEMIDLIST_RELATIVE@@@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x6998508B (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByRef@$07@@U2@U1@U2@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapSz@G@@ABU?$_tlgWrapperByRef@$07@@434ABU?$_tlgWrapperByRef@$0BA@@@ABU?$_tlgWrapperByVal@$03@@@Z @ 0x69C2740C (--$Write@U-$_tlgWrapSz@G@@U-$_tlgWrapperByRef@$07@@U2@U1@U2@U-$_tlgWrapperByRef@$0BA@@@U-$_tlgWr.c)
 */

void __thiscall FileExplorerTelemetry::FolderCalculatedTypeAndItemCount_(
        FileExplorerTelemetry *this,
        struct IUnknown *a2,
        struct _GUID a3,
        unsigned int a4)
{
  IUnknown *v4; // edx
  LPITEMIDLIST *v5; // ecx
  const unsigned __int16 *v6; // ecx
  unsigned __int16 **v7; // eax
  FileExplorerTelemetryDesktop *v8; // ecx
  _QWORD *v9; // edi
  int v10; // ecx
  const WCHAR *v11; // eax
  int v12; // [esp+10h] [ebp-A0h] BYREF
  int v13; // [esp+14h] [ebp-9Ch] BYREF
  int v14; // [esp+18h] [ebp-98h] BYREF
  int v15; // [esp+1Ch] [ebp-94h] BYREF
  int Data1; // [esp+20h] [ebp-90h] BYREF
  int v17; // [esp+24h] [ebp-8Ch] BYREF
  int v18; // [esp+28h] [ebp-88h] BYREF
  _BYTE v19[8]; // [esp+2Ch] [ebp-84h] BYREF
  char v20; // [esp+34h] [ebp-7Ch] BYREF
  int v21; // [esp+3Ch] [ebp-74h]
  _BYTE v22[20]; // [esp+40h] [ebp-70h] BYREF
  char v23; // [esp+54h] [ebp-5Ch] BYREF
  int v24; // [esp+64h] [ebp-4Ch]
  int v25; // [esp+68h] [ebp-48h]
  int v26; // [esp+6Ch] [ebp-44h]
  _DWORD v27[4]; // [esp+7Ch] [ebp-34h] BYREF
  int v28; // [esp+8Ch] [ebp-24h] BYREF
  char v29; // [esp+90h] [ebp-20h]
  char v30; // [esp+91h] [ebp-1Fh]
  LPCITEMIDLIST pidl[5]; // [esp+98h] [ebp-18h] BYREF
  int v32; // [esp+ACh] [ebp-4h]

  v27[0] = *(_DWORD *)&a3.Data2;
  v27[1] = *(_DWORD *)a3.Data4;
  v27[2] = *(_DWORD *)&a3.Data4[4];
  v27[3] = a4;
  NULLABLESTRING::NULLABLESTRING((NULLABLESTRING *)pidl);
  v32 = 0;
  if ( SHGetIDListFromObject(v4, v5) >= 0 )
  {
    PiiSafeShellitemParsingName::PiiSafeShellitemParsingName((PiiSafeShellitemParsingName *)&v28, v6);
    LOBYTE(v32) = 1;
    v29 = 0;
    v7 = (unsigned __int16 **)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v28);
    if ( FileExplorerTelemetryDesktop::GetParsingName(v8, pidl[0], v7) >= 0 )
    {
      PiiSafeShellitemParsingNameProperties::PiiSafeShellitemParsingNameProperties(
        (PiiSafeShellitemParsingNameProperties *)v19,
        (const struct PiiSafeShellitemParsingName *)&v28,
        pidl[0]);
      LOBYTE(v32) = 2;
      v9 = (_QWORD *)*((_DWORD *)FileExplorerLogging::Instance() + 1);
      if ( *(_DWORD *)v9 > 5u && _tlgKeywordOn(v9, 0x400000000000LL) )
      {
        Data1 = a3.Data1;
        v15 = (int)v27;
        v14 = (int)&v23;
        v13 = v21;
        v12 = (int)&v20;
        v17 = (int)v19;
        PiiSafeShellitemParsingName::EnsurePiiSafe((PiiSafeShellitemParsingName *)&v28, 0, (unsigned int)v9);
        v11 = &pszSubIdList;
        if ( !v30 )
          v11 = (const WCHAR *)v28;
        v18 = (int)v11;
        _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByRef<8>,_tlgWrapperByRef<8>,_tlgWrapSz<unsigned short>,_tlgWrapperByRef<8>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>>(
          (int)v9,
          (unsigned __int8 *)&word_698713E2,
          v10,
          v10,
          (const WCHAR **)&v18,
          (const WCHAR **)&v17,
          (const WCHAR **)&v12,
          (const WCHAR **)&v13,
          (const WCHAR **)&v14,
          (const WCHAR **)&v15,
          (const WCHAR *)&Data1);
      }
      LOBYTE(v32) = 1;
      if ( v26 )
      {
        v18 = v26;
        v17 = (int)CoTaskMemFree;
        wistd::invoke<int (__stdcall *)(void *),void * &>(&v17, &v18);
      }
      if ( v25 )
      {
        v18 = v25;
        v17 = (int)CoTaskMemFree;
        wistd::invoke<int (__stdcall *)(void *),void * &>(&v17, &v18);
      }
      if ( v24 )
      {
        v18 = v24;
        v17 = (int)CoTaskMemFree;
        wistd::invoke<int (__stdcall *)(void *),void * &>(&v17, &v18);
      }
      LOBYTE(v32) = 3;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v22);
      LOBYTE(v32) = 1;
      if ( v21 )
      {
        v18 = v21;
        v17 = (int)CoTaskMemFree;
        wistd::invoke<int (__stdcall *)(void *),void * &>(&v17, &v18);
      }
    }
    LOBYTE(v32) = 0;
    if ( v28 )
    {
      v18 = v28;
      v17 = (int)CoTaskMemFree;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v17, &v18);
    }
  }
  CCoTaskMemPtr<_ITEMIDLIST_RELATIVE>::~CCoTaskMemPtr<_ITEMIDLIST_RELATIVE>((void **)pidl);
}
