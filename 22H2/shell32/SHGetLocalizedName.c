/*
 * XREFs of SHGetLocalizedName @ 0x18024F0E0
 * Callers:
 *     CreateLinkToPidl @ 0x18024E484 (CreateLinkToPidl.c)
 *     ?GetResourceDisplayName@CFSItemResources@@UEAAJPEFBU_ITEMID_CHILD@@PEAGIPEAH@Z @ 0x1804646A0 (-GetResourceDisplayName@CFSItemResources@@UEAAJPEFBU_ITEMID_CHILD@@PEAGIPEAH@Z.c)
 *     ?s_CopyLocalizedName@CBackupLocationManager@@CAJPEBG0@Z @ 0x18049B14C (-s_CopyLocalizedName@CBackupLocationManager@@CAJPEBG0@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800038A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?SHCoInitialize@@YAJXZ @ 0x180078E50 (-SHCoInitialize@@YAJXZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?_GetLocalizableItemFromPath@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x18024DEE4 (-_GetLocalizableItemFromPath@@YAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 */

HRESULT __stdcall SHGetLocalizedName(PCWSTR pszPath, PWSTR pszResModule, UINT cch, int *pidsRes)
{
  const struct _GUID *v8; // rdx
  HRESULT v9; // edi
  HRESULT LocalizableItemFromPath; // ebx
  void *v12; // [rsp+30h] [rbp-48h] BYREF

  v9 = SHCoInitialize();
  LocalizableItemFromPath = v9;
  if ( v9 >= 0 )
  {
    v12 = 0LL;
    LocalizableItemFromPath = _GetLocalizableItemFromPath(pszPath, v8, &v12);
    if ( LocalizableItemFromPath >= 0 )
      LocalizableItemFromPath = (*(__int64 (__fastcall **)(void *, PWSTR, _QWORD, int *))(*(_QWORD *)v12 + 24LL))(
                                  v12,
                                  pszResModule,
                                  cch,
                                  pidsRes);
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v12);
  }
  if ( !v9 )
    CoUninitialize();
  return LocalizableItemFromPath;
}
