/*
 * XREFs of ?NavPaneResult_@FileExplorerTelemetry@@QBEXW4FavoritesState@1@W4ShowAllFoldersState@1@W4ShowLibrariesState@1@W4ExpandToOpenFolderState@1@_NJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69BF5410
 * Callers:
 *     ??$NavPaneResult@W4FavoritesState@FileExplorerTelemetry@@AAW4ShowAllFoldersState@2@AAW4ShowLibrariesState@2@AAW4ExpandToOpenFolderState@2@AB_NAAJAAV?$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@FileExplorerTelemetry@@SGX$$QAW4FavoritesState@0@AAW4ShowAllFoldersState@0@AAW4ShowLibrariesState@0@AAW4ExpandToOpenFolderState@0@AB_NAAJAAV?$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@Z @ 0x69BF4377 (--$NavPaneResult@W4FavoritesState@FileExplorerTelemetry@@AAW4ShowAllFoldersState@2@AAW4ShowLibra.c)
 * Callees:
 *     ?GetParsingName@FileExplorerTelemetryDesktop@@IBEJPBU_ITEMIDLIST_ABSOLUTE@@PAPAG@Z @ 0x6990B459 (-GetParsingName@FileExplorerTelemetryDesktop@@IBEJPBU_ITEMIDLIST_ABSOLUTE@@PAPAG@Z.c)
 *     ??0PiiSafeShellitemParsingName@@QAE@PBG@Z @ 0x6990C37F (--0PiiSafeShellitemParsingName@@QAE@PBG@Z.c)
 *     ?Instance@FileExplorerLogging@@KGPAV1@XZ @ 0x6990D4E6 (-Instance@FileExplorerLogging@@KGPAV1@XZ.c)
 *     __tlgKeywordOn@12 @ 0x6992291F (__tlgKeywordOn@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x6998508B (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?Get@PiiSafeShellitemParsingName@@QBEPBGXZ @ 0x69A3E60D (-Get@PiiSafeShellitemParsingName@@QBEPBGXZ.c)
 *     ??$Write@U?$_tlgWrapperByVal@$00@@U1@U1@U1@U1@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByVal@$00@@33333ABU?$_tlgWrapperByVal@$03@@ABU?$_tlgWrapSz@G@@@Z @ 0x69BF43CE (--$Write@U-$_tlgWrapperByVal@$00@@U1@U1@U1@U1@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@G@@@-$_t.c)
 *     ?GetPathDriveType@PiiSafeShellitemParsingName@@QBE?BIXZ @ 0x69BF4FA4 (-GetPathDriveType@PiiSafeShellitemParsingName@@QBE-BIXZ.c)
 */

unsigned __int16 *__userpurge FileExplorerTelemetry::NavPaneResult_@<eax>(
        const unsigned __int16 *a1@<ecx>,
        const unsigned __int16 *a2@<ebx>,
        unsigned int a3@<edi>,
        char a4,
        char a5,
        char a6,
        char a7,
        char a8,
        int a9,
        const ITEMIDLIST *pidl)
{
  unsigned __int16 **v10; // eax
  FileExplorerTelemetryDesktop *v11; // ecx
  _QWORD *v12; // esi
  int v13; // ecx
  unsigned __int16 *result; // eax
  const WCHAR *v15; // [esp+10h] [ebp-2Ch] BYREF
  char v16; // [esp+16h] [ebp-26h] BYREF
  char v17; // [esp+17h] [ebp-25h] BYREF
  char v18; // [esp+18h] [ebp-24h] BYREF
  char v19; // [esp+19h] [ebp-23h] BYREF
  _WORD v20[3]; // [esp+1Ah] [ebp-22h] BYREF
  unsigned __int16 *v21; // [esp+20h] [ebp-1Ch] BYREF
  char v22; // [esp+24h] [ebp-18h]
  int v23; // [esp+38h] [ebp-4h]

  PiiSafeShellitemParsingName::PiiSafeShellitemParsingName((PiiSafeShellitemParsingName *)&v21, a1);
  v23 = 0;
  v22 = 0;
  v10 = (unsigned __int16 **)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v21);
  if ( FileExplorerTelemetryDesktop::GetParsingName(v11, pidl, v10) >= 0 )
  {
    v12 = (_QWORD *)*((_DWORD *)FileExplorerLogging::Instance() + 1);
    if ( *(_DWORD *)v12 > 5u && _tlgKeywordOn(v12, 0x200000000000LL) )
    {
      v15 = PiiSafeShellitemParsingName::Get((PiiSafeShellitemParsingName *)&v21, a2, a3);
      *(_DWORD *)&v20[1] = a9;
      HIBYTE(v20[0]) = PiiSafeShellitemParsingName::GetPathDriveType(&v21);
      LOBYTE(v20[0]) = a8;
      v19 = a7;
      v18 = a6;
      v17 = a5;
      v16 = a4;
      _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
        (int)v12,
        (unsigned __int8 *)dword_6986FE90,
        v13,
        v13,
        (int)&v16,
        (int)&v17,
        (int)&v18,
        (int)&v19,
        (int)v20,
        (int)v20 + 1,
        (int)&v20[1],
        &v15);
    }
  }
  v23 = -1;
  result = v21;
  if ( v21 )
  {
    *(_DWORD *)&v20[1] = v21;
    v15 = (const WCHAR *)CoTaskMemFree;
    return (unsigned __int16 *)wistd::invoke<int (__stdcall *)(void *),void * &>(&v15, &v20[1]);
  }
  return result;
}
