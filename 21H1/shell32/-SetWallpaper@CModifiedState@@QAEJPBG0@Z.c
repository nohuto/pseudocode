/*
 * XREFs of ?SetWallpaper@CModifiedState@@QAEJPBG0@Z @ 0x69C893B8
 * Callers:
 *     ?SetWallpaper@CModifiedState@@QAEJPBUtagRECT@@PBG@Z @ 0x69C89522 (-SetWallpaper@CModifiedState@@QAEJPBUtagRECT@@PBG@Z.c)
 *     ?SetWallpaperNoGP@CDesktopWallpaper@@UAGJPBG0@Z @ 0x69C89590 (-SetWallpaperNoGP@CDesktopWallpaper@@UAGJPBG0@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     _DPA_EnumCallback@12 @ 0x699633F0 (_DPA_EnumCallback@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAU_STORAGE_DEVICE_DESCRIPTOR@@P6GPAXPAX@Z$1?LocalFree@@YGPAX0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAU_STORAGE_DEVICE_DESCRIPTOR@@XZ @ 0x699968D8 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAU_STORAGE_DEVICE_DESCRIPTOR@@P6GPAXPA.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?GetCurrentUserSid@@YGJPAPAX@Z @ 0x69C88564 (-GetCurrentUserSid@@YGJPAPAX@Z.c)
 *     ?_AppendEntryForMonitor@CModifiedState@@AAEJPBG0@Z @ 0x69C8970D (-_AppendEntryForMonitor@CModifiedState@@AAEJPBG0@Z.c)
 *     ?_FindEntryForMonitor@CModifiedState@@ABEHPBG@Z @ 0x69C89978 (-_FindEntryForMonitor@CModifiedState@@ABEHPBG@Z.c)
 *     _DPA_DeleteAllPtrs@4 @ 0x69CEDA30 (_DPA_DeleteAllPtrs@4.c)
 *     ?Release@CFileSource@@QAEKXZ @ 0x69CF9982 (-Release@CFileSource@@QAEKXZ.c)
 */

void *__thiscall CModifiedState::SetWallpaper(CModifiedState *this, unsigned __int16 *a2, unsigned __int16 *a3)
{
  CFileSource *v4; // ecx
  int appended; // eax
  int EntryForMonitor; // eax
  unsigned __int16 *v7; // edi
  char *Ptr; // eax
  int v9; // edi
  _DWORD *v10; // eax
  void *CurrentUserSid; // esi
  ULONG LengthSid; // eax
  NTSTATUS v13; // eax
  INT_PTR v15; // [esp-4h] [ebp-3Ch]
  unsigned int v16; // [esp+0h] [ebp-38h]
  const unsigned __int16 *v17; // [esp+4h] [ebp-34h]
  int v18; // [esp+8h] [ebp-30h]
  HLOCAL (__stdcall *v19)(HLOCAL); // [esp+14h] [ebp-24h] BYREF
  HLOCAL (__stdcall *v20)(HLOCAL); // [esp+18h] [ebp-20h] BYREF
  PSID v21; // [esp+1Ch] [ebp-1Ch] BYREF
  PSID v22; // [esp+20h] [ebp-18h] BYREF
  PSID pSid[4]; // [esp+24h] [ebp-14h] BYREF
  int v24; // [esp+34h] [ebp-4h]

  *(_DWORD *)this |= 1u;
  if ( (*(_DWORD *)this & 0x8000) == 0 )
  {
    *(_DWORD *)this |= 8u;
    v4 = (CFileSource *)*((_DWORD *)this + 6);
    *((_DWORD *)this + 6) = 0;
    if ( v4 )
      CFileSource::Release(v4);
  }
  if ( a2 )
  {
    EntryForMonitor = CModifiedState::_FindEntryForMonitor(this, a2);
    if ( EntryForMonitor < 0 )
    {
      appended = CModifiedState::_AppendEntryForMonitor(this, a2, a3);
    }
    else
    {
      v7 = a3;
      if ( !a3 )
        v7 = (unsigned __int16 *)&pszSubIdList;
      LODWORD(v15) = EntryForMonitor;
      Ptr = (char *)g_pfn_DPA_GetPtr(*((HDPA *)this + 2), v15);
      appended = StringCchCopyW(260, Ptr, v7, v16, v17);
    }
  }
  else
  {
    if ( (*(_DWORD *)this & 0x8000) == 0 )
    {
      g_pfn_DPA_EnumCallback(*((HDPA *)this + 2), DPA_DeleteCB<CModifiedState::WALLPAPER_ENTRY>, 0);
      if ( *((_DWORD *)this + 2) )
        g_pfn_DPA_DeleteAllPtrs(*((HDPA *)this + 2));
    }
    appended = CModifiedState::_AppendEntryForMonitor(this, &pszSubIdList, a3);
  }
  v9 = appended;
  if ( appended < 0 )
    return (void *)v9;
  pSid[0] = 0;
  v24 = 0;
  v10 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_STORAGE_DEVICE_DESCRIPTOR *,void * (__stdcall *)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned int,0>,_STORAGE_DEVICE_DESCRIPTOR *,_STORAGE_DEVICE_DESCRIPTOR *,0,std::nullptr_t>>>::put(pSid);
  CurrentUserSid = (void *)GetCurrentUserSid(v10);
  if ( (int)CurrentUserSid >= 0 )
  {
    if ( !IsValidSid(pSid[0])
      || (LengthSid = GetLengthSid(pSid[0]),
          v13 = RtlPublishWnfStateData(WNF_SHEL_BACKGROUND_IMAGE_CHANGED, 0, pSid[0], LengthSid, 0),
          CurrentUserSid = (void *)(v13 | 0x10000000),
          v13 >= 0) )
    {
      v24 = -1;
      if ( pSid[0] )
      {
        v21 = pSid[0];
        v19 = LocalFree;
        wistd::invoke<int (__stdcall *)(void *),void * &>(&v19, &v21);
      }
      return (void *)v9;
    }
  }
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
    CurrentUserSid,
    HIDWORD(v15),
    (const char *)v17,
    v18);
  v24 = -1;
  if ( pSid[0] )
  {
    v22 = pSid[0];
    v20 = LocalFree;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v20, &v22);
  }
  return CurrentUserSid;
}
