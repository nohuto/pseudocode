/*
 * XREFs of sub_180508DD4 @ 0x180508DD4
 * Callers:
 *     sub_1805081A0 @ 0x1805081A0 (sub_1805081A0.c)
 * Callees:
 *     sub_180088C28 @ 0x180088C28 (sub_180088C28.c)
 *     sub_1800AF488 @ 0x1800AF488 (sub_1800AF488.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180121B74 @ 0x180121B74 (sub_180121B74.c)
 *     sub_180295A9C @ 0x180295A9C (sub_180295A9C.c)
 *     sub_1805082BC @ 0x1805082BC (sub_1805082BC.c)
 *     sub_1805083A8 @ 0x1805083A8 (sub_1805083A8.c)
 *     sub_180509420 @ 0x180509420 (sub_180509420.c)
 *     sub_180509514 @ 0x180509514 (sub_180509514.c)
 *     sub_180509698 @ 0x180509698 (sub_180509698.c)
 *     sub_1805097A8 @ 0x1805097A8 (sub_1805097A8.c)
 *     sub_180509834 @ 0x180509834 (sub_180509834.c)
 *     sub_180509EE4 @ 0x180509EE4 (sub_180509EE4.c)
 *     sub_18050A44C @ 0x18050A44C (sub_18050A44C.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_180508DD4(__int64 a1)
{
  __int64 v1; // rcx
  __int64 v2; // rcx
  unsigned __int64 v3; // r13
  const WCHAR *v4; // r15
  __int64 v5; // r12
  int v6; // eax
  unsigned int v7; // r14d
  WCHAR *v8; // rdi
  ULONGLONG v9; // rsi
  __int64 v10; // rcx
  int v11; // eax
  __int64 v12; // rcx
  void *v13; // rbx
  int v14; // edx
  LPCWSTR v15; // rcx
  int v16; // r8d
  int v17; // eax
  unsigned int v18; // eax
  int v19; // ecx
  int v20; // edx
  __int64 v22; // [rsp+40h] [rbp-40h] BYREF
  void *v23; // [rsp+48h] [rbp-38h] BYREF
  ULONGLONG v24; // [rsp+50h] [rbp-30h] BYREF
  LPCWSTR lpSubKey; // [rsp+58h] [rbp-28h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+60h] [rbp-20h] BYREF
  HKEY hKey; // [rsp+68h] [rbp-18h] BYREF
  LPVOID pv; // [rsp+70h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+A8h] [rbp+28h]

  sub_180509698(a1, &Data, 168LL, (char *)&qword_1807025E5 + 3, (char *)&qword_1807025E5 + 4, L"Health");
  sub_180509698(v1, &byte_1807025CC, 12LL, (char *)&qword_1807025E5 + 5, (char *)&qword_1807025E5 + 6, L"Census");
  sub_180509698(
    v2,
    (char *)&dword_1807025D9 + 3,
    8LL,
    (char *)&qword_1807025E5 + 7,
    &byte_1807025ED,
    L"HealthEvaluation");
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v3 = SystemTimeAsFileTime.dwLowDateTime + (HIDWORD(*(unsigned __int64 *)&SystemTimeAsFileTime) << 32);
  v4 = (const WCHAR *)sub_180509834((char *)&qword_180702521 + 3);
  v5 = sub_1805097A8((char *)&qword_1807025CD + 3);
  pv = 0LL;
  sub_1800AF488(&pv, 0LL);
  v6 = sub_180509EE4((char *)&qword_180702521 + 3, &pv);
  v7 = v6;
  v8 = (WCHAR *)pv;
  if ( v6 < 0 )
  {
    sub_1800D1940((int)retaddr, 1139, (int)"onecoreuap\\internal\\shell\\inc\\OOBEHealthTracker.h", v6);
    goto LABEL_37;
  }
  v9 = GetTickCount64() / 0x3E8;
  v24 = v9;
  SystemTimeAsFileTime = 0LL;
  sub_1800AF488((void **)&SystemTimeAsFileTime, 0LL);
  v11 = sub_180509420(v10, &SystemTimeAsFileTime);
  v7 = v11;
  v13 = (void *)SystemTimeAsFileTime;
  if ( v11 < 0 )
  {
    sub_1800D1940((int)retaddr, 1144, (int)"onecoreuap\\internal\\shell\\inc\\OOBEHealthTracker.h", v11);
    goto LABEL_35;
  }
  lpSubKey = v8;
  hKey = (HKEY)SystemTimeAsFileTime;
  v22 = v5;
  v23 = (void *)v4;
  sub_1805083A8(v12, (__int64 *)&v23, &v22, (__int64 *)&v24, (__int64 *)&hKey, (__int64 *)&lpSubKey);
  if ( (qword_180705B40 & 0x10000000000LL) != 0 )
    sub_18050A44C((_DWORD)v15, v14, v16, (_DWORD)v4, v5, v9, (__int64)v13, (__int64)v8);
  if ( !*(__int64 *)((char *)&qword_1807025DD + 3)
    || (_BYTE)qword_180702539
    || *(_WORD *)((char *)&qword_180702521 + 3)
    || __PAIR16__(BYTE5(qword_180702521), 0) != HIBYTE(qword_180702521)
    || BYTE1(qword_180702529)
    || byte_180702541
    || BYTE3(qword_180702529)
    || *(_WORD *)((char *)&qword_180702529 + 5)
    || __PAIR16__(HIBYTE(qword_180702529), 0) != BYTE5(qword_180702531)
    || __PAIR16__(BYTE6(qword_180702531), 0) != (unsigned __int8)qword_180702531
    || __PAIR16__(BYTE1(qword_180702531), 0) != BYTE2(qword_180702531)
    || __PAIR16__(BYTE3(qword_180702531), 0) != BYTE5(qword_180702539)
    || BYTE4(qword_180702539)
    || HIDWORD(qword_1807025C0) )
  {
    *(__int64 *)((char *)&qword_1807025DD + 3) = v3;
    HIBYTE(qword_1807025E5) = 1;
    if ( !byte_1807025ED )
    {
LABEL_33:
      v23 = v8;
      v22 = (__int64)v13;
      SystemTimeAsFileTime = (_FILETIME)v5;
      lpSubKey = v4;
      sub_1805082BC(
        (__int64)v15,
        (__int64 *)&lpSubKey,
        (__int64 *)&SystemTimeAsFileTime,
        (__int64 *)&v24,
        &v22,
        (__int64 *)&v23);
      goto LABEL_34;
    }
    lpSubKey = 0LL;
    sub_1800AF488((void **)&lpSubKey, 0LL);
    v17 = sub_180509514(L"OOBEHealth", L"Software\\Microsoft\\Windows\\CurrentVersion\\OOBE\\Health", &lpSubKey);
    if ( v17 < 0 )
    {
      sub_180121B74((int)retaddr, 1071, (int)"onecoreuap\\internal\\shell\\inc\\OOBEHealthTracker.h", v17);
LABEL_31:
      HIBYTE(qword_1807025E5) = 0;
      v15 = lpSubKey;
      if ( lpSubKey )
        CoTaskMemFree((LPVOID)lpSubKey);
      goto LABEL_33;
    }
    hKey = 0LL;
    sub_180088C28(&hKey, 0LL);
    v18 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, lpSubKey, 0, 0xF003Fu, &hKey);
    v19 = (int)retaddr;
    if ( v18 )
    {
      v20 = 1074;
    }
    else
    {
      v18 = RegSetValueExW(hKey, L"HealthEvaluation", 0, 3u, (const BYTE *)&dword_1807025D9 + 3, 0xCu);
      v19 = (int)retaddr;
      if ( !v18 )
        goto LABEL_29;
      v20 = 1077;
    }
    sub_180295A9C(v19, v20, (int)"onecoreuap\\internal\\shell\\inc\\OOBEHealthTracker.h", v18);
LABEL_29:
    if ( hKey )
      RegCloseKey(hKey);
    goto LABEL_31;
  }
LABEL_34:
  v7 = 0;
LABEL_35:
  if ( v13 )
    CoTaskMemFree(v13);
LABEL_37:
  if ( v8 )
    CoTaskMemFree(v8);
  return v7;
}
