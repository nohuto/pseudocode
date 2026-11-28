/*
 * XREFs of sub_1805AB13C @ 0x1805AB13C
 * Callers:
 *     sub_1804D98D0 @ 0x1804D98D0 (sub_1804D98D0.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_1800894FC @ 0x1800894FC (sub_1800894FC.c)
 *     SHChangeNotify @ 0x18008B7B0 (SHChangeNotify.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802064B8 @ 0x1802064B8 (sub_1802064B8.c)
 *     sub_1802068B0 @ 0x1802068B0 (sub_1802068B0.c)
 *     sub_180215864 @ 0x180215864 (sub_180215864.c)
 *     sub_1805AB3AC @ 0x1805AB3AC (sub_1805AB3AC.c)
 *     sub_1805ABB10 @ 0x1805ABB10 (sub_1805ABB10.c)
 */

// Hidden C++ exception states: #wind=3
__int64 sub_1805AB13C()
{
  __int64 v0; // rbx
  LPCWSTR *v1; // rsi
  IID rclsid; // [rsp+38h] [rbp-D0h] BYREF
  LPVOID v4; // [rsp+48h] [rbp-C0h] BYREF
  LPVOID ppv; // [rsp+50h] [rbp-B8h] BYREF
  volatile signed __int32 *v6[40]; // [rsp+58h] [rbp-B0h] BYREF
  _QWORD v7[4]; // [rsp+198h] [rbp+90h] BYREF
  __int64 v8; // [rsp+1B8h] [rbp+B0h] BYREF

  sub_1802064B8((__int64)v6, (__int64)"ClearQuickAccess");
  v6[0] = (volatile signed __int32 *)off_1805F6878;
  sub_1805ABB10(v6);
  sub_1805AB3AC(0LL);
  STORAGE_SHAddToRecentDocs(0, 0LL);
  rclsid.Data1 = -1823323739;
  *(_DWORD *)&rclsid.Data2 = 1140241896;
  *(_DWORD *)rclsid.Data4 = 1130467753;
  *(_DWORD *)&rclsid.Data4[4] = -1286317730;
  v0 = 0LL;
  ppv = 0LL;
  sub_18001757C((__int64 *)&ppv);
  if ( CoCreateInstance(&rclsid, 0LL, 3u, &stru_180620E30, &ppv) >= 0 )
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 72LL))(ppv);
  v4 = 0LL;
  sub_18001757C((__int64 *)&v4);
  if ( CoCreateInstance(&stru_180678288, 0LL, 3u, &stru_180620E30, &v4) >= 0 )
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v4 + 72LL))(v4);
  v7[0] = L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Comdlg32\\OpenSavePidlMRU";
  v7[1] = L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Comdlg32\\LastVisitedPidlMRU";
  v7[2] = L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Comdlg32\\LastVisitedPidlMRULegacy";
  v7[3] = L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\ComDlg32\\FirstFolder";
  v1 = (LPCWSTR *)v7;
  do
  {
    SHDeleteKeyW(HKEY_CURRENT_USER, *v1);
    SHSendMessageBroadcastW(0x1Au, 0LL, (LPARAM)*v1++);
    ++v0;
  }
  while ( v0 != (&v8 >= v7 ? 4 : 0) );
  SHChangeNotify(4096, 5u, L"shell:::{679f85cb-0220-4080-b29b-5540cc05aab6}", 0LL);
  sub_180215864((__int64)v6, 0);
  sub_18001757C((__int64 *)&v4);
  sub_18001757C((__int64 *)&ppv);
  v6[0] = (volatile signed __int32 *)off_1805F6878;
  sub_1800894FC(v6);
  sub_1802068B0((__int64)v6);
  return 0LL;
}
