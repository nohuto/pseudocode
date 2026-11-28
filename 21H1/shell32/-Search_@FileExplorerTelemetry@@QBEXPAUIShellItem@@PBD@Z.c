/*
 * XREFs of ?Search_@FileExplorerTelemetry@@QBEXPAUIShellItem@@PBD@Z @ 0x69A44E49
 * Callers:
 *     ??$Search@AAPAUIShellItem@@PAD@FileExplorerTelemetry@@SGXAAPAUIShellItem@@$$QAPAD@Z @ 0x69A39ECF (--$Search@AAPAUIShellItem@@PAD@FileExplorerTelemetry@@SGXAAPAUIShellItem@@$$QAPAD@Z.c)
 * Callees:
 *     ?GetParsingName@FileExplorerTelemetryDesktop@@IBEJPBU_ITEMIDLIST_ABSOLUTE@@PAPAG@Z @ 0x6990B459 (-GetParsingName@FileExplorerTelemetryDesktop@@IBEJPBU_ITEMIDLIST_ABSOLUTE@@PAPAG@Z.c)
 *     ??0PiiSafeShellitemParsingName@@QAE@PBG@Z @ 0x6990C37F (--0PiiSafeShellitemParsingName@@QAE@PBG@Z.c)
 *     ?Instance@FileExplorerLogging@@KGPAV1@XZ @ 0x6990D4E6 (-Instance@FileExplorerLogging@@KGPAV1@XZ.c)
 *     __tlgKeywordOn@12 @ 0x6992291F (__tlgKeywordOn@12.c)
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 *     ?EnsurePiiSafe@PiiSafeShellitemParsingName@@ABEXXZ @ 0x69962DAD (-EnsurePiiSafe@PiiSafeShellitemParsingName@@ABEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x6998508B (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapSz@D@@ABU?$_tlgWrapSz@G@@@Z @ 0x69A3A0E1 (--$Write@U-$_tlgWrapSz@D@@U-$_tlgWrapSz@G@@@-$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_.c)
 */

void __userpurge FileExplorerTelemetry::Search_(unsigned int a1@<edi>, IUnknown *punk, const char *a3)
{
  const unsigned __int16 *v4; // ecx
  unsigned __int16 **v5; // eax
  FileExplorerTelemetryDesktop *v6; // ecx
  _QWORD *v7; // esi
  int v8; // ecx
  const WCHAR *v9; // eax
  LPITEMIDLIST v10; // [esp-4h] [ebp-3Ch]
  int v11; // [esp+10h] [ebp-28h] BYREF
  int v12; // [esp+14h] [ebp-24h] BYREF
  int v13; // [esp+18h] [ebp-20h] BYREF
  char v14; // [esp+1Ch] [ebp-1Ch]
  char v15; // [esp+1Dh] [ebp-1Bh]
  LPITEMIDLIST ppidl; // [esp+24h] [ebp-14h] BYREF
  int v17; // [esp+34h] [ebp-4h]

  ppidl = 0;
  v17 = 0;
  if ( SHGetIDListFromObject(punk, &ppidl) >= 0 )
  {
    PiiSafeShellitemParsingName::PiiSafeShellitemParsingName((PiiSafeShellitemParsingName *)&v13, v4);
    LOBYTE(v17) = 1;
    v14 = 0;
    v5 = (unsigned __int16 **)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v13);
    if ( FileExplorerTelemetryDesktop::GetParsingName(v6, ppidl, v5) >= 0 )
    {
      v7 = (_QWORD *)*((_DWORD *)FileExplorerLogging::Instance() + 1);
      if ( *(_DWORD *)v7 > 5u && _tlgKeywordOn(v7, 0x200000000000LL) )
      {
        PiiSafeShellitemParsingName::EnsurePiiSafe((PiiSafeShellitemParsingName *)&v13, 0, a1);
        v9 = &pszSubIdList;
        if ( !v15 )
          v9 = (const WCHAR *)v13;
        v11 = (int)v9;
        v12 = (int)a3;
        _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<unsigned short>>(
          (int)v7,
          (unsigned __int8 *)dword_69869570,
          v8,
          v8,
          (const char **)&v12,
          (const WCHAR **)&v11);
      }
    }
    LOBYTE(v17) = 0;
    if ( v13 )
    {
      v12 = v13;
      v11 = (int)CoTaskMemFree;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v11, &v12);
    }
  }
  v17 = 2;
  v10 = ppidl;
  ppidl = 0;
  CoTaskMemFree(v10);
}
