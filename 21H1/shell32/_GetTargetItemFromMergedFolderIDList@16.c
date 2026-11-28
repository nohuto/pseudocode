/*
 * XREFs of _GetTargetItemFromMergedFolderIDList@16 @ 0x69A65208
 * Callers:
 *     ?_GetCDVolumeNameStringFromIDList@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAGI@Z @ 0x69A2F630 (-_GetCDVolumeNameStringFromIDList@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAGI@Z.c)
 *     ?CreateViewObject@CCDBurnFolder@@UAGJPAUHWND__@@ABU_GUID@@PAPAX@Z @ 0x69B5E2A0 (-CreateViewObject@CCDBurnFolder@@UAGJPAUHWND__@@ABU_GUID@@PAPAX@Z.c)
 *     ?OnGetWorkingDir@CCDBurnFolderViewCB@@AAEJKIPAG@Z @ 0x69B5E9BE (-OnGetWorkingDir@CCDBurnFolderViewCB@@AAEJKIPAG@Z.c)
 * Callees:
 *     _SHCreateItemFromIDList@12 @ 0x6993BB40 (_SHCreateItemFromIDList@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _GetTargetFromMergedFolderIDList@12 @ 0x69A651A1 (_GetTargetFromMergedFolderIDList@12.c)
 */

HRESULT __fastcall GetTargetItemFromMergedFolderIDList(const ITEMIDLIST *a1, uintptr_t StackCookie)
{
  HRESULT TargetFromMergedFolderIDList; // esi
  LPCITEMIDLIST pidl; // [esp+8h] [ebp-8h] BYREF

  *(_DWORD *)HIDWORD(StackCookie) = 0;
  TargetFromMergedFolderIDList = GetTargetFromMergedFolderIDList(a1, (LPITEMIDLIST *)&pidl);
  if ( TargetFromMergedFolderIDList >= 0 )
  {
    TargetFromMergedFolderIDList = SHCreateItemFromIDList(
                                     pidl,
                                     &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                     (void **)HIDWORD(StackCookie));
    CoTaskMemFree((LPVOID)pidl);
  }
  return TargetFromMergedFolderIDList;
}
