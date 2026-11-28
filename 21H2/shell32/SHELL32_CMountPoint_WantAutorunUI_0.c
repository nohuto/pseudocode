/*
 * XREFs of SHELL32_CMountPoint_WantAutorunUI_0 @ 0x180460878
 * Callers:
 *     SHELL32_160 @ 0x180298210 (SHELL32_160.c)
 *     SHELL32_CMountPoint_WantAutorunUI @ 0x1802CBE50 (SHELL32_CMountPoint_WantAutorunUI.c)
 * Callees:
 *     ??0__crt_deferred_errno_cache@@QEAA@XZ @ 0x180087BC0 (--0__crt_deferred_errno_cache@@QEAA@XZ.c)
 *     sub_180088C00 @ 0x180088C00 (sub_180088C00.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     unknown_libname_733 @ 0x1801DD210 (unknown_libname_733.c)
 *     sub_1802138E0 @ 0x1802138E0 (sub_1802138E0.c)
 */

// Hidden C++ exception states: #wind=1
LSTATUS __fastcall SHELL32_CMountPoint_WantAutorunUI_0(const WCHAR *a1)
{
  unsigned int DriveNumberW; // eax
  HKEY *phkResult; // rax
  HKEY v4; // [rsp+50h] [rbp-18h] BYREF

  DriveNumberW = PathGetDriveNumberW(a1);
  *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(DriveNumberW) + 1320) = 1 << DriveNumberW;
  __crt_deferred_errno_cache::__crt_deferred_errno_cache((__crt_deferred_errno_cache *)&v4);
  phkResult = unknown_libname_733(&v4);
  if ( !RegCreateKeyExW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\MapNetworkDrive",
          0,
          0LL,
          1u,
          0x2001Fu,
          0LL,
          phkResult,
          0LL) )
    sub_1802138E0(v4, 0LL, L"AutoRun", 1);
  return sub_180088C00(&v4);
}
