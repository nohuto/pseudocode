/*
 * XREFs of SHFindFiles @ 0x18023F2B0
 * Callers:
 *     sub_1802877C0 @ 0x1802877C0 (sub_1802877C0.c)
 *     sub_1803CC140 @ 0x1803CC140 (sub_1803CC140.c)
 *     sub_1804DC3F0 @ 0x1804DC3F0 (sub_1804DC3F0.c)
 *     sub_1804DC920 @ 0x1804DC920 (sub_1804DC920.c)
 * Callees:
 *     SHRestricted @ 0x180097710 (SHRestricted.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180239EAC @ 0x180239EAC (sub_180239EAC.c)
 *     SHELL32_91 @ 0x18023F1E0 (SHELL32_91.c)
 */

BOOL __stdcall SHFindFiles(LPCITEMIDLIST pidlFolder, LPCITEMIDLIST pidlSaveFile)
{
  BOOL v4; // ebx
  void *ppv; // [rsp+30h] [rbp-18h] BYREF

  v4 = 0;
  if ( !SHRestricted(REST_NOFIND) )
  {
    if ( (unsigned int)sub_180239EAC(pidlFolder) )
    {
      return SHELL32_91();
    }
    else if ( SHCoCreateInstance_0(0LL, &stru_1806784F8, 0LL, &stru_1806515F8, &ppv) >= 0 )
    {
      LOBYTE(v4) = (*(int (__fastcall **)(void *, LPCITEMIDLIST, LPCITEMIDLIST))(*(_QWORD *)ppv + 24LL))(
                     ppv,
                     pidlFolder,
                     pidlSaveFile) >= 0;
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  return v4;
}
