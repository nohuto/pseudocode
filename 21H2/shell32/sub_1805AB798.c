/*
 * XREFs of sub_1805AB798 @ 0x1805AB798
 * Callers:
 *     sub_1804D98D0 @ 0x1804D98D0 (sub_1804D98D0.c)
 * Callees:
 *     sub_18008567C @ 0x18008567C (sub_18008567C.c)
 *     SHChangeNotify @ 0x18008B7B0 (SHChangeNotify.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180121B74 @ 0x180121B74 (sub_180121B74.c)
 *     sub_180206410 @ 0x180206410 (sub_180206410.c)
 *     sub_180206874 @ 0x180206874 (sub_180206874.c)
 *     sub_18020974C @ 0x18020974C (sub_18020974C.c)
 *     sub_180215778 @ 0x180215778 (sub_180215778.c)
 *     sub_1805AB3AC @ 0x1805AB3AC (sub_1805AB3AC.c)
 *     sub_1805AB6C0 @ 0x1805AB6C0 (sub_1805AB6C0.c)
 *     sub_1805ABA04 @ 0x1805ABA04 (sub_1805ABA04.c)
 *     sub_1805ABBBC @ 0x1805ABBBC (sub_1805ABBBC.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1805AB798(unsigned __int8 a1)
{
  int v1; // ebx
  __int64 result; // rax
  __int64 v3; // rdx
  int v4; // eax
  _QWORD v5[40]; // [rsp+20h] [rbp-158h] BYREF
  _UNKNOWN *retaddr; // [rsp+178h] [rbp+0h]

  v1 = a1;
  result = sub_1805ABA04();
  if ( (_BYTE)v1 != (_BYTE)result )
  {
    sub_180206410((__int64)v5, (__int64)"SetShowFrequent");
    v5[0] = off_1805F6890;
    LOBYTE(v3) = v1;
    sub_1805ABBBC(v5, v3);
    sub_18008567C(HKEY_CURRENT_USER, L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer", L"ShowFrequent", v1);
    sub_1805AB3AC(0);
    SHChangeNotify(4096, 5u, L"shell:::{679f85cb-0220-4080-b29b-5540cc05aab6}", 0LL);
    SHSendMessageBroadcastW(0x1Au, 0LL, (LPARAM)L"ShowFrequent");
    v4 = sub_1805AB6C0((__int64)L"Microsoft.Windows.Explorer_RecentFiles");
    if ( v4 < 0 )
      sub_180121B74(
        (int)retaddr,
        108,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\HomeFolderSettings.cpp",
        v4);
    sub_180215778((__int64)v5, 0);
    v5[0] = off_1805F6890;
    sub_18020974C((__int64)v5);
    return sub_180206874((__int64)v5);
  }
  return result;
}
