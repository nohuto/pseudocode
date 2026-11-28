/*
 * XREFs of SHRemoveLocalizedName @ 0x18024F960
 * Callers:
 *     ?Load@CPinList@@QEAAJPEAVCPinnedList@@@Z @ 0x18000AEC0 (-Load@CPinList@@QEAAJPEAVCPinnedList@@@Z.c)
 *     ?AppendPidl@CPinList@@QEAAHPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180493030 (-AppendPidl@CPinList@@QEAAHPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?ILWriteCallback@CPinList@@CAHPEAVPINENTRY@@PEAUILWRITEINFO@1@@Z @ 0x1804960D0 (-ILWriteCallback@CPinList@@CAHPEAVPINENTRY@@PEAUILWRITEINFO@1@@Z.c)
 *     ?ReplacePidl@CPinList@@QEAAJPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@1W4PinnedListModifyFlags@@PEAPEAU3@@Z @ 0x180498660 (-ReplacePidl@CPinList@@QEAAJPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@1W4PinnedListModifyFlags@.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800038A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?SHCoInitialize@@YAJXZ @ 0x180078E50 (-SHCoInitialize@@YAJXZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?_GetLocalizableItemFromPath@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x18024DEE4 (-_GetLocalizableItemFromPath@@YAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 */

HRESULT __stdcall SHRemoveLocalizedName(PCWSTR pszPath)
{
  const struct _GUID *v2; // rdx
  HRESULT v3; // edi
  HRESULT LocalizableItemFromPath; // ebx
  void *v6; // [rsp+20h] [rbp-18h] BYREF

  v3 = SHCoInitialize();
  LocalizableItemFromPath = v3;
  if ( v3 >= 0 )
  {
    v6 = 0LL;
    LocalizableItemFromPath = _GetLocalizableItemFromPath(pszPath, v2, &v6);
    if ( LocalizableItemFromPath >= 0 )
      LocalizableItemFromPath = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)v6 + 56LL))(v6);
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v6);
  }
  if ( !v3 )
    CoUninitialize();
  return LocalizableItemFromPath;
}
