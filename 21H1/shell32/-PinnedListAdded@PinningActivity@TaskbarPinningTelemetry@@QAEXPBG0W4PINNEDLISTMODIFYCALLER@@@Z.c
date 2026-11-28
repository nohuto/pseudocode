/*
 * XREFs of ?PinnedListAdded@PinningActivity@TaskbarPinningTelemetry@@QAEXPBG0W4PINNEDLISTMODIFYCALLER@@@Z @ 0x69C3A29D
 * Callers:
 *     ?InternalModify@CPinnedList@@IAEJPBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedListModifyFlags@@@Z @ 0x699A01AE (-InternalModify@CPinnedList@@IAEJPBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedLis.c)
 *     ?PinShellLink@CPinnedList@@UAGJPBGPAUIShellLinkW@@@Z @ 0x69C39EE0 (-PinShellLink@CPinnedList@@UAGJPBGPAUIShellLinkW@@@Z.c)
 * Callees:
 *     __tlgKeywordOn@12 @ 0x6992291F (__tlgKeywordOn@12.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x6998508B (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$.c)
 *     ?Instance@TaskbarLogging@@KGPAV1@XZ @ 0x6998FE36 (-Instance@TaskbarLogging@@KGPAV1@XZ.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$Write@U?$_tlgWrapSz@G@@U1@U1@U1@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapSz@G@@333ABU?$_tlgWrapperByVal@$03@@@Z @ 0x69C378E5 (--$Write@U-$_tlgWrapSz@G@@U1@U1@U1@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6GJPBU_tlgPr.c)
 *     ?CensorAppIdBuffer@AppIdCensorUtility@LoggingUtil@@SGJPBGPAPAG@Z @ 0x69C38125 (-CensorAppIdBuffer@AppIdCensorUtility@LoggingUtil@@SGJPBGPAPAG@Z.c)
 *     ?CensorUnescapedUrl@AppIdCensorUtility@LoggingUtil@@SGXPBG0PAPAG@Z @ 0x69C38193 (-CensorUnescapedUrl@AppIdCensorUtility@LoggingUtil@@SGXPBG0PAPAG@Z.c)
 *     ?GetSecondaryTileLaunchArguments@TaskbarTelemetryHelper@@YGJPBGPAPAG11@Z @ 0x69C38F84 (-GetSecondaryTileLaunchArguments@TaskbarTelemetryHelper@@YGJPBGPAPAG11@Z.c)
 */

void __thiscall TaskbarPinningTelemetry::PinningActivity::PinnedListAdded(
        _DWORD *this,
        const WCHAR *a2,
        const WCHAR *pszPath,
        int a4)
{
  unsigned __int16 *v5; // eax
  unsigned __int16 *v6; // eax
  _QWORD *v7; // esi
  unsigned __int16 **v8; // [esp+0h] [ebp-5Ch]
  const unsigned __int16 *v9; // [esp+0h] [ebp-5Ch]
  unsigned __int16 **v10; // [esp+4h] [ebp-58h]
  unsigned __int16 **v11; // [esp+4h] [ebp-58h]
  unsigned __int16 **v12; // [esp+8h] [ebp-54h]
  const WCHAR *v13; // [esp+10h] [ebp-4Ch] BYREF
  const WCHAR *v14; // [esp+14h] [ebp-48h] BYREF
  int v15; // [esp+18h] [ebp-44h] BYREF
  const WCHAR *FileNameW; // [esp+1Ch] [ebp-40h] BYREF
  const WCHAR *v17; // [esp+20h] [ebp-3Ch] BYREF
  char *v18; // [esp+24h] [ebp-38h] BYREF
  int v19; // [esp+28h] [ebp-34h]
  int v20; // [esp+2Ch] [ebp-30h]
  const WCHAR *v21; // [esp+30h] [ebp-2Ch] BYREF
  int v22; // [esp+34h] [ebp-28h]
  int v23; // [esp+38h] [ebp-24h]
  unsigned __int16 v24[2]; // [esp+3Ch] [ebp-20h] BYREF
  int v25; // [esp+40h] [ebp-1Ch]
  int v26; // [esp+44h] [ebp-18h]
  _DWORD v27[4]; // [esp+48h] [ebp-14h] BYREF
  int v28; // [esp+58h] [ebp-4h]

  v18 = 0;
  v19 = 0;
  v20 = 0;
  v28 = 3;
  v21 = 0;
  v22 = 0;
  v23 = 0;
  *(_DWORD *)v24 = 0;
  v25 = 0;
  v26 = 0;
  v27[0] = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v24);
  v25 = -1;
  v26 = -1;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v21);
  v22 = -1;
  v23 = -1;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v18);
  v19 = -1;
  v20 = -1;
  if ( TaskbarTelemetryHelper::GetSecondaryTileLaunchArguments(
         &v18,
         a2,
         (TaskbarTelemetryHelper *)&v21,
         v24,
         v8,
         v10,
         v12) < 0 )
  {
    v6 = (unsigned __int16 *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(v27);
    LoggingUtil::AppIdCensorUtility::CensorAppIdBuffer(a2, v6);
  }
  else
  {
    v5 = (unsigned __int16 *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(v27);
    LoggingUtil::AppIdCensorUtility::CensorUnescapedUrl(v5, v9, v11);
  }
  v7 = (_QWORD *)*((_DWORD *)TaskbarLogging::Instance() + 1);
  if ( *(_DWORD *)v7 > 5u && _tlgKeywordOn(v7, 0x400000000000LL) )
  {
    v15 = a4;
    v14 = *(const WCHAR **)v24;
    v13 = v21;
    FileNameW = PathFindFileNameW(pszPath);
    v17 = (const WCHAR *)v27[0];
    _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
      (int)v7,
      (unsigned __int8 *)&word_69871D6A,
      (const GUID *)(this[6] + 8),
      (int)&v17,
      &v17,
      &FileNameW,
      &v13,
      &v14,
      (const WCHAR *)&v15);
  }
  LOBYTE(v28) = 2;
  if ( v27[0] )
  {
    v17 = (const WCHAR *)v27[0];
    FileNameW = (const WCHAR *)CoTaskMemFree;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&FileNameW, &v17);
  }
  LOBYTE(v28) = 4;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v24);
  LOBYTE(v28) = 5;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v21);
  v28 = 6;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v18);
}
