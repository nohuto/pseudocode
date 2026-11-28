/*
 * XREFs of ?TaskListTileMoved@PinningActivity@TaskbarPinningTelemetry@@QAEXPBGW4PINNEDLISTMODIFYCALLER@@@Z @ 0x69C3B1F5
 * Callers:
 *     ?InternalModify@CPinnedList@@IAEJPBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedListModifyFlags@@@Z @ 0x699A01AE (-InternalModify@CPinnedList@@IAEJPBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedLis.c)
 * Callees:
 *     __tlgKeywordOn@12 @ 0x6992291F (__tlgKeywordOn@12.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x6998508B (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$.c)
 *     ?Instance@TaskbarLogging@@KGPAV1@XZ @ 0x6998FE36 (-Instance@TaskbarLogging@@KGPAV1@XZ.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$Write@U?$_tlgWrapSz@G@@U1@U1@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapSz@G@@33ABU?$_tlgWrapperByVal@$03@@@Z @ 0x69C37979 (--$Write@U-$_tlgWrapSz@G@@U1@U1@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6GJPBU_tlgProvi.c)
 *     ?CensorAppIdBuffer@AppIdCensorUtility@LoggingUtil@@SGJPBGPAPAG@Z @ 0x69C38125 (-CensorAppIdBuffer@AppIdCensorUtility@LoggingUtil@@SGJPBGPAPAG@Z.c)
 *     ?CensorUnescapedUrl@AppIdCensorUtility@LoggingUtil@@SGXPBG0PAPAG@Z @ 0x69C38193 (-CensorUnescapedUrl@AppIdCensorUtility@LoggingUtil@@SGXPBG0PAPAG@Z.c)
 *     ?GetSecondaryTileLaunchArguments@TaskbarTelemetryHelper@@YGJPBGPAPAG11@Z @ 0x69C38F84 (-GetSecondaryTileLaunchArguments@TaskbarTelemetryHelper@@YGJPBGPAPAG11@Z.c)
 */

void __thiscall TaskbarPinningTelemetry::PinningActivity::TaskListTileMoved(_DWORD *this, const WCHAR *a2, int a3)
{
  unsigned __int16 *v4; // eax
  unsigned __int16 *v5; // eax
  _QWORD *v6; // ecx
  int v7; // ecx
  unsigned __int16 **v8; // [esp+0h] [ebp-58h]
  const unsigned __int16 *v9; // [esp+0h] [ebp-58h]
  unsigned __int16 **v10; // [esp+4h] [ebp-54h]
  unsigned __int16 **v11; // [esp+4h] [ebp-54h]
  unsigned __int16 **v12; // [esp+8h] [ebp-50h]
  int v13; // [esp+10h] [ebp-48h] BYREF
  int v14; // [esp+14h] [ebp-44h] BYREF
  int v15; // [esp+18h] [ebp-40h] BYREF
  int v16; // [esp+1Ch] [ebp-3Ch] BYREF
  char *v17; // [esp+20h] [ebp-38h] BYREF
  int v18; // [esp+24h] [ebp-34h]
  int v19; // [esp+28h] [ebp-30h]
  int v20; // [esp+2Ch] [ebp-2Ch] BYREF
  int v21; // [esp+30h] [ebp-28h]
  int v22; // [esp+34h] [ebp-24h]
  unsigned __int16 v23[2]; // [esp+38h] [ebp-20h] BYREF
  int v24; // [esp+3Ch] [ebp-1Ch]
  int v25; // [esp+40h] [ebp-18h]
  _DWORD v26[4]; // [esp+44h] [ebp-14h] BYREF
  int v27; // [esp+54h] [ebp-4h]

  v17 = 0;
  v18 = 0;
  v19 = 0;
  v27 = 3;
  v20 = 0;
  v21 = 0;
  v22 = 0;
  *(_DWORD *)v23 = 0;
  v24 = 0;
  v25 = 0;
  v26[0] = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v23);
  v24 = -1;
  v25 = -1;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v20);
  v21 = -1;
  v22 = -1;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v17);
  v18 = -1;
  v19 = -1;
  if ( TaskbarTelemetryHelper::GetSecondaryTileLaunchArguments(
         &v17,
         a2,
         (TaskbarTelemetryHelper *)&v20,
         v23,
         v8,
         v10,
         v12) < 0 )
  {
    v5 = (unsigned __int16 *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(v26);
    LoggingUtil::AppIdCensorUtility::CensorAppIdBuffer(a2, v5);
  }
  else
  {
    v4 = (unsigned __int16 *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(v26);
    LoggingUtil::AppIdCensorUtility::CensorUnescapedUrl(v4, v9, v11);
  }
  v6 = (_QWORD *)*((_DWORD *)TaskbarLogging::Instance() + 1);
  if ( *(_DWORD *)v6 > 5u && _tlgKeywordOn(v6, 0x200000000000LL) )
  {
    v14 = a3;
    v13 = *(_DWORD *)v23;
    v15 = v20;
    v16 = v26[0];
    _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
      v7,
      (unsigned __int8 *)dword_69871D28,
      (LPCGUID)(this[6] + 8),
      v7,
      (const WCHAR **)&v16,
      (const WCHAR **)&v15,
      (const WCHAR **)&v13,
      (const WCHAR *)&v14);
  }
  LOBYTE(v27) = 2;
  if ( v26[0] )
  {
    v16 = v26[0];
    v15 = (int)CoTaskMemFree;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v15, &v16);
  }
  LOBYTE(v27) = 4;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v23);
  LOBYTE(v27) = 5;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v20);
  v27 = 6;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v17);
}
