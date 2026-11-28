/*
 * XREFs of ?PinnedListRemoved@PinningActivity@TaskbarPinningTelemetry@@QAEXPBG000W4PINNEDLISTMODIFYCALLER@@@Z @ 0x69C3A4A1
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
 *     ??$Write@U?$_tlgWrapSz@G@@U1@U1@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapSz@G@@33ABU?$_tlgWrapperByVal@$03@@@Z @ 0x69C37979 (--$Write@U-$_tlgWrapSz@G@@U1@U1@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6GJPBU_tlgProvi.c)
 *     ?CensorAppIdBuffer@AppIdCensorUtility@LoggingUtil@@SGJPBGPAPAG@Z @ 0x69C38125 (-CensorAppIdBuffer@AppIdCensorUtility@LoggingUtil@@SGJPBGPAPAG@Z.c)
 *     ?CensorUnescapedUrl@AppIdCensorUtility@LoggingUtil@@SGXPBG0PAPAG@Z @ 0x69C38193 (-CensorUnescapedUrl@AppIdCensorUtility@LoggingUtil@@SGXPBG0PAPAG@Z.c)
 */

int __thiscall TaskbarPinningTelemetry::PinningActivity::PinnedListRemoved(
        _DWORD *this,
        const WCHAR *a2,
        int a3,
        int a4,
        int a5,
        int a6)
{
  unsigned __int16 *v7; // eax
  _QWORD *v8; // ecx
  int v9; // ecx
  int result; // eax
  const unsigned __int16 *v11; // [esp+0h] [ebp-34h]
  unsigned __int16 **v12; // [esp+4h] [ebp-30h]
  int v13; // [esp+10h] [ebp-24h] BYREF
  int v14; // [esp+14h] [ebp-20h] BYREF
  int v15; // [esp+18h] [ebp-1Ch] BYREF
  int v16; // [esp+1Ch] [ebp-18h] BYREF
  int v17[4]; // [esp+20h] [ebp-14h] BYREF
  int v18; // [esp+30h] [ebp-4h]

  v17[0] = 0;
  v18 = 0;
  v7 = (unsigned __int16 *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(v17);
  if ( a3 )
    LoggingUtil::AppIdCensorUtility::CensorUnescapedUrl(v7, v11, v12);
  else
    LoggingUtil::AppIdCensorUtility::CensorAppIdBuffer(a2, v7);
  v8 = (_QWORD *)*((_DWORD *)TaskbarLogging::Instance() + 1);
  if ( *(_DWORD *)v8 > 5u && _tlgKeywordOn(v8, 0x400000000000LL) )
  {
    v14 = a6;
    v13 = a5;
    v15 = a4;
    v16 = v17[0];
    _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
      v9,
      (unsigned __int8 *)&word_69871CE6,
      (LPCGUID)(this[6] + 8),
      v9,
      (const WCHAR **)&v16,
      (const WCHAR **)&v15,
      (const WCHAR **)&v13,
      (const WCHAR *)&v14);
  }
  v18 = -1;
  result = v17[0];
  if ( v17[0] )
  {
    v16 = v17[0];
    v15 = (int)CoTaskMemFree;
    return wistd::invoke<int (__stdcall *)(void *),void * &>(&v15, &v16);
  }
  return result;
}
