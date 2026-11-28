/*
 * XREFs of ?PinnedListPlaceholderProcessed@PinningActivity@TaskbarPinningTelemetry@@QAEXPBG_N@Z @ 0x69C3A3F8
 * Callers:
 *     ?InternalModify@CPinnedList@@IAEJPBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedListModifyFlags@@@Z @ 0x699A01AE (-InternalModify@CPinnedList@@IAEJPBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedLis.c)
 * Callees:
 *     __tlgKeywordOn@12 @ 0x6992291F (__tlgKeywordOn@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x6998508B (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$.c)
 *     ?Instance@TaskbarLogging@@KGPAV1@XZ @ 0x6998FE36 (-Instance@TaskbarLogging@@KGPAV1@XZ.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapperByRef@$07@@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapSz@G@@ABU?$_tlgWrapperByVal@$00@@ABU?$_tlgWrapperByRef@$07@@@Z @ 0x69C379F8 (--$Write@U-$_tlgWrapSz@G@@U-$_tlgWrapperByVal@$00@@U-$_tlgWrapperByRef@$07@@@-$_tlgWriteTemplate.c)
 *     ?CensorAppIdBuffer@AppIdCensorUtility@LoggingUtil@@SGJPBGPAPAG@Z @ 0x69C38125 (-CensorAppIdBuffer@AppIdCensorUtility@LoggingUtil@@SGJPBGPAPAG@Z.c)
 */

void __thiscall TaskbarPinningTelemetry::PinningActivity::PinnedListPlaceholderProcessed(
        TaskbarPinningTelemetry::PinningActivity *this,
        const unsigned __int16 *a2,
        bool a3)
{
  unsigned __int16 *v4; // eax
  _QWORD *v5; // ecx
  int v6; // ecx
  const GUID *v7; // eax
  _DWORD v8[2]; // [esp+10h] [ebp-28h] BYREF
  const WCHAR *v9; // [esp+18h] [ebp-20h] BYREF
  _BYTE v10[5]; // [esp+1Fh] [ebp-19h] BYREF
  _DWORD v11[4]; // [esp+24h] [ebp-14h] BYREF
  int v12; // [esp+34h] [ebp-4h]

  v11[0] = 0;
  v12 = 0;
  v4 = (unsigned __int16 *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(v11);
  LoggingUtil::AppIdCensorUtility::CensorAppIdBuffer(a2, v4);
  v5 = (_QWORD *)*((_DWORD *)TaskbarLogging::Instance() + 1);
  if ( *(_DWORD *)v5 > 5u && _tlgKeywordOn(v5, 0x400000000000LL) )
  {
    v8[0] = 0x2000000;
    v9 = (const WCHAR *)v8;
    v10[0] = a3;
    *(_DWORD *)&v10[1] = v11[0];
    v7 = (const GUID *)(*((_DWORD *)this + 6) + 8);
    v8[1] = 0;
    _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<1>,_tlgWrapperByRef<8>>(
      v6,
      (unsigned __int8 *)dword_69871B14,
      v7,
      v6,
      (const WCHAR **)&v10[1],
      (const WCHAR *)v10,
      &v9);
  }
  v12 = -1;
  if ( v11[0] )
  {
    *(_DWORD *)&v10[1] = v11[0];
    v9 = (const WCHAR *)CoTaskMemFree;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v9, &v10[1]);
  }
}
