/*
 * XREFs of sub_18024B654 @ 0x18024B654
 * Callers:
 *     sub_180004930 @ 0x180004930 (sub_180004930.c)
 * Callees:
 *     sub_1800042A4 @ 0x1800042A4 (sub_1800042A4.c)
 *     sub_180004930 @ 0x180004930 (sub_180004930.c)
 *     sub_180086AE0 @ 0x180086AE0 (sub_180086AE0.c)
 *     sub_180087AB0 @ 0x180087AB0 (sub_180087AB0.c)
 *     sub_180093990 @ 0x180093990 (sub_180093990.c)
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     sub_1800AF960 @ 0x1800AF960 (sub_1800AF960.c)
 *     sub_1800B1D20 @ 0x1800B1D20 (sub_1800B1D20.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_180121B74 @ 0x180121B74 (sub_180121B74.c)
 *     sub_18012306C @ 0x18012306C (sub_18012306C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180202C24 @ 0x180202C24 (sub_180202C24.c)
 *     sub_1802042B0 @ 0x1802042B0 (sub_1802042B0.c)
 *     sub_18024D4C4 @ 0x18024D4C4 (sub_18024D4C4.c)
 *     sub_18024E808 @ 0x18024E808 (sub_18024E808.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall sub_18024B654(__int64 a1, char **a2)
{
  int v4; // eax
  char v5; // di
  char v6; // cl
  __int64 v7; // r8
  int v8; // eax
  int v9; // eax
  char v10; // cl
  unsigned __int64 v11; // rbx
  int v12; // eax
  __int64 v13; // rdx
  __int64 v14; // rcx
  unsigned __int64 v15; // r9
  int v16; // eax
  int v17; // ecx
  int v18; // edx
  void *v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rcx
  int v22; // eax
  int v23; // edi
  unsigned int v24; // ebx
  void *v25; // rcx
  void *v26; // rcx
  __int64 v28; // [rsp+20h] [rbp-E0h]
  __int64 v29; // [rsp+30h] [rbp-D0h] BYREF
  int v30; // [rsp+3Ch] [rbp-C4h]
  _QWORD v31[3]; // [rsp+40h] [rbp-C0h] BYREF
  __int16 v32; // [rsp+58h] [rbp-A8h]
  _QWORD v33[7]; // [rsp+60h] [rbp-A0h] BYREF
  HKEY hKey; // [rsp+98h] [rbp-68h] BYREF
  int v35; // [rsp+A0h] [rbp-60h] BYREF
  char v36; // [rsp+A4h] [rbp-5Ch] BYREF
  LPVOID pv; // [rsp+A8h] [rbp-58h] BYREF
  LPVOID v38; // [rsp+B0h] [rbp-50h] BYREF
  LPVOID v39; // [rsp+B8h] [rbp-48h] BYREF
  int v40; // [rsp+C0h] [rbp-40h] BYREF
  LARGE_INTEGER v41; // [rsp+C8h] [rbp-38h] BYREF
  LARGE_INTEGER PerformanceCount; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v43; // [rsp+D8h] [rbp-28h] BYREF
  int v44; // [rsp+E0h] [rbp-20h]
  __int64 v45; // [rsp+E8h] [rbp-18h]
  int v46; // [rsp+F0h] [rbp-10h]
  char *v47; // [rsp+F8h] [rbp-8h] BYREF
  WCHAR v48[512]; // [rsp+100h] [rbp+0h] BYREF
  WCHAR SubKey[128]; // [rsp+500h] [rbp+400h] BYREF
  _UNKNOWN *retaddr; // [rsp+648h] [rbp+548h]

  *a2 = 0LL;
  memset(v48, 0, sizeof(v48));
  v39 = 0LL;
  v4 = sub_1800042A4(a1, (__int64)&v39);
  v35 = v4;
  v5 = 1;
  if ( v4 >= 0 || v4 == -2147024894 || (v6 = 1, v4 == -2147023741) )
    v6 = 0;
  if ( v6 )
  {
    sub_180121B74(
      (int)retaddr,
      2799,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocelem.cpp",
      v4);
    v4 = v35;
  }
  if ( v4 >= 0 )
  {
    sub_180093F10((char *)SubKey, 128LL, (const char *)L"CLSID\\%s", v39);
    v8 = sub_180093990(*(HKEY *)(a1 + 176), SubKey, v7, &hKey);
    if ( v8 >= 0 )
    {
      v9 = sub_18024E808(hKey, v48);
      v35 = v9;
      if ( v9 >= 0 || v9 == -2147024894 || (v10 = 1, v9 == -2147023741) )
        v10 = 0;
      if ( v10 )
        sub_180121B74(
          (int)retaddr,
          2810,
          (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocelem.cpp",
          v9);
      RegCloseKey(hKey);
    }
    else
    {
      sub_180121B74(
        (int)retaddr,
        2806,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocelem.cpp",
        v8);
    }
  }
  v11 = -1LL;
  if ( !v48[0] )
  {
    pv = 0LL;
    v12 = sub_180004930(a1 + 8, 33619975, 0LL, (PCWSTR *)&pv);
    v35 = v12;
    if ( v12 >= 0 || v12 == -2147024894 || (LOBYTE(v14) = 1, v12 == -2147023741) )
      LOBYTE(v14) = 0;
    if ( (_BYTE)v14 )
    {
      sub_180121B74(
        (int)retaddr,
        2820,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocelem.cpp",
        v12);
      v12 = v35;
    }
    if ( v12 < 0 )
      goto LABEL_37;
    v43 = 0LL;
    v44 = -1;
    v45 = 0LL;
    v46 = -1;
    v47 = 0LL;
    v15 = -1LL;
    do
      ++v15;
    while ( *((_WORD *)pv + v15) );
    v16 = sub_180086AE0(v14, v13, (const WCHAR *)pv, v15, v28, &v47);
    v17 = (int)retaddr;
    if ( v16 >= 0 )
    {
      v16 = sub_18024D4C4(&v43, v48);
      v35 = v16;
      if ( v16 >= 0 || v16 == -2147024894 || v16 == -2147023741 )
        v5 = 0;
      v17 = (int)retaddr;
      if ( !v5 )
        goto LABEL_36;
      v18 = 2828;
    }
    else
    {
      v18 = 2824;
    }
    sub_180121B74(v17, v18, (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocelem.cpp", v16);
LABEL_36:
    sub_1800B1D20((__int64)&v43);
LABEL_37:
    v19 = pv;
    pv = 0LL;
    CoTaskMemFree(v19);
  }
  v40 = 512;
  v36 = 0;
  QueryPerformanceCounter(&PerformanceCount);
  if ( !v48[0] )
  {
    v33[0] = a1;
    v33[1] = v48;
    v33[2] = &v40;
    v33[3] = &v41;
    v33[4] = &PerformanceCount;
    v33[5] = &v35;
    v33[6] = &v36;
    v31[0] = retaddr;
    v31[1] = "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocelem.cpp";
    v31[2] = 0LL;
    v32 = 2844;
    sub_180087AB0(&v29);
    v22 = sub_18012306C((__int64)v33);
    v23 = v22;
    if ( v22 < 0 )
      sub_180202C24(v22, (__int64)&v29, 0x7CDCB1u, (__int64)v31);
    v21 = v29;
    if ( v29 )
      *(_DWORD *)(v29 + 16) = v30;
    v35 = v23;
  }
  v38 = 0LL;
  if ( v48[0] != 42
    && (*(int (__fastcall **)(_QWORD, __int64, _QWORD, LPVOID *))(**(_QWORD **)(a1 + 40) + 56LL))(
         *(_QWORD *)(a1 + 40),
         33619996LL,
         0LL,
         &v38) >= 0 )
  {
    v35 = sub_1800AF960(v48, 512LL, (__int64)v38);
  }
  if ( v35 >= 0 && v48[0] )
  {
    do
      ++v11;
    while ( v48[v11] );
    v35 = sub_180086AE0(v21, v20, v48, v11, v28, a2);
  }
  if ( !v36 && v48[0] )
  {
    QueryPerformanceCounter(&v41);
    sub_1802042B0(PerformanceCount.QuadPart, v41.QuadPart);
  }
  v24 = v35;
  v25 = v38;
  v38 = 0LL;
  CoTaskMemFree(v25);
  v26 = v39;
  v39 = 0LL;
  CoTaskMemFree(v26);
  return v24;
}
