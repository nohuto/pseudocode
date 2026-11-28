/*
 * XREFs of sub_1802A7A88 @ 0x1802A7A88
 * Callers:
 *     sub_1802A82E0 @ 0x1802A82E0 (sub_1802A82E0.c)
 * Callees:
 *     sub_18002935C @ 0x18002935C (sub_18002935C.c)
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     sub_180075B34 @ 0x180075B34 (sub_180075B34.c)
 *     sub_1800C6E10 @ 0x1800C6E10 (sub_1800C6E10.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802A79A8 @ 0x1802A79A8 (sub_1802A79A8.c)
 *     sub_1802A88F0 @ 0x1802A88F0 (sub_1802A88F0.c)
 *     sub_1802A94A4 @ 0x1802A94A4 (sub_1802A94A4.c)
 *     sub_18057D580 @ 0x18057D580 (sub_18057D580.c)
 *     sub_18057D768 @ 0x18057D768 (sub_18057D768.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1802A7A88(
        __int64 a1,
        WCHAR *a2,
        __int64 a3,
        __int64 (__fastcall ***a4)(_QWORD, void *, __int64 *))
{
  int ApplicationByKeyW; // ebx
  __int64 (__fastcall *v7)(_QWORD, void *, __int64 *); // rbx
  LPWSTR FileNameW; // rsi
  __int64 v9; // rdx
  HKEY v10; // rcx
  int v11; // eax
  __int64 (__fastcall *v13)(__int64); // [rsp+30h] [rbp-30h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-28h] BYREF
  LPCWSTR pszPath; // [rsp+40h] [rbp-20h] BYREF
  __int64 v16; // [rsp+48h] [rbp-18h]
  __int64 v17; // [rsp+50h] [rbp-10h]

  ApplicationByKeyW = sub_1802A79A8(a2, &v13);
  if ( ApplicationByKeyW >= 0 )
  {
    pszPath = 0LL;
    v16 = 0LL;
    v17 = 0LL;
    v7 = (*a4)[3];
    sub_180055200((__int64)&pszPath);
    v16 = -1LL;
    v17 = -1LL;
    ApplicationByKeyW = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, __int64 *), __int64, _QWORD, LPCWSTR *))v7)(
                          a4,
                          33619975LL,
                          0LL,
                          &pszPath);
    if ( ApplicationByKeyW >= 0 )
    {
      FileNameW = PathFindFileNameW(pszPath);
      if ( (unsigned int)sub_1802A94A4(FileNameW) )
      {
        ApplicationByKeyW = -2147024891;
      }
      else
      {
        hKey = 0LL;
        ApplicationByKeyW = sub_1800C6E10(a4, v9, (__int64)&hKey);
        if ( ApplicationByKeyW >= 0 )
          ApplicationByKeyW = AssocMakeApplicationByKeyW(64LL, hKey);
        v10 = hKey;
        hKey = 0LL;
        if ( v10 )
          RegCloseKey(v10);
        if ( ApplicationByKeyW >= 0 )
        {
          ApplicationByKeyW = sub_1802A88F0(v13, FileNameW);
          if ( ApplicationByKeyW >= 0 )
            goto LABEL_13;
        }
      }
      v11 = sub_18057D768(v13, FileNameW, 0LL);
      if ( v11 >= 0 )
        sub_18057D580(v13, (unsigned int)v11);
    }
LABEL_13:
    sub_180075B34((__int64)v13);
    sub_180055200((__int64)&pszPath);
  }
  sub_18002935C(a2);
  return (unsigned int)ApplicationByKeyW;
}
