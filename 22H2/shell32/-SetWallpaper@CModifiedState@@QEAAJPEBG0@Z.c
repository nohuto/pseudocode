/*
 * XREFs of ?SetWallpaper@CModifiedState@@QEAAJPEBG0@Z @ 0x1804F5EA0
 * Callers:
 *     ?SetWallpaper@CModifiedState@@QEAAJPEBUtagRECT@@PEBG@Z @ 0x1804F6110 (-SetWallpaper@CModifiedState@@QEAAJPEBUtagRECT@@PEBG@Z.c)
 *     ?SetWallpaperNoGP@CDesktopWallpaper@@UEAAJPEBG0@Z @ 0x1804F61D0 (-SetWallpaperNoGP@CDesktopWallpaper@@UEAAJPEBG0@Z.c)
 * Callees:
 *     DPA_DeleteAllPtrs @ 0x180028A10 (DPA_DeleteAllPtrs.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180082360 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18008FB40 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     DPA_GetPtr @ 0x1800B5870 (DPA_GetPtr.c)
 *     DPA_EnumCallback @ 0x1800C9C40 (DPA_EnumCallback.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801215C4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlight@@@details@wil@@QEAA_NXZ @ 0x1801334C4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlight@@@d_ea_1801334C4.c)
 *     ??$Start@$$V@SetWallpaper@DesktopWallpaperTelemetry@@SA?AV01@XZ @ 0x18013AA48 (--$Start@$$V@SetWallpaper@DesktopWallpaperTelemetry@@SA-AV01@XZ.c)
 *     ??0SetWallpaper@DesktopWallpaperTelemetry@@QEAA@XZ @ 0x18013C38C (--0SetWallpaper@DesktopWallpaperTelemetry@@QEAA@XZ.c)
 *     ??1SetWallpaper@DesktopWallpaperTelemetry@@QEAA@XZ @ 0x18013CBB8 (--1SetWallpaper@DesktopWallpaperTelemetry@@QEAA@XZ.c)
 *     ??4SetWallpaper@DesktopWallpaperTelemetry@@QEAAAEAV01@$$QEAV01@@Z @ 0x18013D280 (--4SetWallpaper@DesktopWallpaperTelemetry@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?Stop@SetWallpaper@DesktopWallpaperTelemetry@@QEAAXJ@Z @ 0x18013FA78 (-Stop@SetWallpaper@DesktopWallpaperTelemetry@@QEAAXJ@Z.c)
 *     ?_DisableSpotlightIfNotSpotlightWallpaper@@YAJPEBG_N@Z @ 0x180141378 (-_DisableSpotlightIfNotSpotlightWallpaper@@YAJPEBG_N@Z.c)
 *     ??$SafeRelease@VCFileSource@@@@YAXPEAPEAVCFileSource@@@Z @ 0x1804F4410 (--$SafeRelease@VCFileSource@@@@YAXPEAPEAVCFileSource@@@Z.c)
 *     ?GetCurrentUserSid@@YAJPEAPEAX@Z @ 0x1804F4B90 (-GetCurrentUserSid@@YAJPEAPEAX@Z.c)
 *     ?_AppendEntryForMonitor@CModifiedState@@AEAAJPEBG0@Z @ 0x1804F6498 (-_AppendEntryForMonitor@CModifiedState@@AEAAJPEBG0@Z.c)
 *     ?_FindEntryForMonitor@CModifiedState@@AEBAHPEBG@Z @ 0x1804F6810 (-_FindEntryForMonitor@CModifiedState@@AEBAHPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CModifiedState::SetWallpaper(CFileSource **this, const unsigned __int16 *a2, char *a3)
{
  DesktopWallpaperTelemetry::SetWallpaper *v6; // rax
  int v7; // eax
  struct _DPA *v8; // rcx
  const unsigned __int16 *v9; // rdx
  int EntryForMonitor; // eax
  WCHAR *v11; // rdi
  char *Ptr; // rax
  int appended; // eax
  int v14; // edi
  int CurrentUserSid; // eax
  unsigned int v16; // ebx
  unsigned __int64 v17; // r9
  __int64 v18; // rdx
  PSID v19; // rbx
  DWORD LengthSid; // eax
  NTSTATUS v21; // eax
  _BYTE v23[320]; // [rsp+30h] [rbp-D0h] BYREF
  PSID pSid[2]; // [rsp+170h] [rbp+70h] BYREF
  _BYTE v25[320]; // [rsp+180h] [rbp+80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2E8h] [rbp+1E8h]

  DesktopWallpaperTelemetry::SetWallpaper::SetWallpaper((DesktopWallpaperTelemetry::SetWallpaper *)v25);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlight>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlight>::GetImpl'::`2'::impl) )
  {
    v6 = DesktopWallpaperTelemetry::SetWallpaper::Start<>((DesktopWallpaperTelemetry::SetWallpaper *)v23);
    DesktopWallpaperTelemetry::SetWallpaper::operator=((__int64)v25, (__int64)v6);
    DesktopWallpaperTelemetry::SetWallpaper::~SetWallpaper((DesktopWallpaperTelemetry::SetWallpaper *)v23);
  }
  *(_DWORD *)this |= 1u;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlight>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlight>::GetImpl'::`2'::impl) )
  {
    v7 = _DisableSpotlightIfNotSpotlightWallpaper(a3, 0);
    if ( v7 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        419LL,
        (__int64)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
        (const char *)(unsigned int)v7);
  }
  if ( (*(_DWORD *)this & 0x8000) == 0 )
  {
    *(_DWORD *)this |= 8u;
    SafeRelease<CFileSource>(this + 5);
  }
  if ( !a2 )
  {
    if ( (*(_DWORD *)this & 0x8000) == 0 )
    {
      DPA_EnumCallback(this[2], (PFNDAENUMCALLBACK)DPA_DeleteCB<CModifiedState::WALLPAPER_ENTRY>, 0LL);
      v8 = this[2];
      if ( v8 )
        g_pfn_DPA_DeleteAllPtrs(v8);
    }
    v9 = &pszStart;
    goto LABEL_18;
  }
  EntryForMonitor = CModifiedState::_FindEntryForMonitor((CModifiedState *)this, a2);
  if ( EntryForMonitor < 0 )
  {
    v9 = a2;
LABEL_18:
    appended = CModifiedState::_AppendEntryForMonitor((CModifiedState *)this, v9, (const unsigned __int16 *)a3);
    goto LABEL_19;
  }
  v11 = (WCHAR *)&pszStart;
  if ( a3 )
    v11 = (WCHAR *)a3;
  Ptr = (char *)g_pfn_DPA_GetPtr(this[2], EntryForMonitor);
  appended = StringCchCopyW(Ptr, 260LL, (char *)v11);
LABEL_19:
  v14 = appended;
  if ( appended >= 0 )
  {
    pSid[0] = 0LL;
    CurrentUserSid = GetCurrentUserSid(pSid);
    v16 = CurrentUserSid;
    if ( CurrentUserSid < 0 )
    {
      v17 = (unsigned int)CurrentUserSid;
      v18 = 458LL;
LABEL_25:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v18,
        (__int64)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
        (const char *)v17);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(pSid);
      goto LABEL_30;
    }
    v19 = pSid[0];
    if ( IsValidSid(pSid[0]) )
    {
      LengthSid = GetLengthSid(v19);
      v21 = RtlPublishWnfStateData(WNF_SHEL_BACKGROUND_IMAGE_CHANGED, 0LL, v19, LengthSid, 0LL);
      v16 = v21 | 0x10000000;
      if ( v21 < 0 )
      {
        v17 = v16;
        v18 = 467LL;
        goto LABEL_25;
      }
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(pSid);
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlight>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlight>::GetImpl'::`2'::impl) )
    DesktopWallpaperTelemetry::SetWallpaper::Stop((__int64)v25, v14);
  v16 = v14;
LABEL_30:
  DesktopWallpaperTelemetry::SetWallpaper::~SetWallpaper((DesktopWallpaperTelemetry::SetWallpaper *)v25);
  return v16;
}
