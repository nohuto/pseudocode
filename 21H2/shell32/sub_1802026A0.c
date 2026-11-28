/*
 * XREFs of sub_1802026A0 @ 0x1802026A0
 * Callers:
 *     sub_180202EE8 @ 0x180202EE8 (sub_180202EE8.c)
 * Callees:
 *     sub_180087780 @ 0x180087780 (sub_180087780.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     WindowsCreateStringReference @ 0x180115DEB (WindowsCreateStringReference.c)
 *     sub_18014F8B4 @ 0x18014F8B4 (sub_18014F8B4.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801E06CC @ 0x1801E06CC (sub_1801E06CC.c)
 *     sub_1801FF5CC @ 0x1801FF5CC (sub_1801FF5CC.c)
 *     sub_1801FF808 @ 0x1801FF808 (sub_1801FF808.c)
 *     sub_180200CB4 @ 0x180200CB4 (sub_180200CB4.c)
 *     sub_180200CE8 @ 0x180200CE8 (sub_180200CE8.c)
 *     sub_180200E60 @ 0x180200E60 (sub_180200E60.c)
 *     sub_180201CD8 @ 0x180201CD8 (sub_180201CD8.c)
 *     sub_180201FFC @ 0x180201FFC (sub_180201FFC.c)
 *     sub_180202670 @ 0x180202670 (sub_180202670.c)
 *     sub_180204378 @ 0x180204378 (sub_180204378.c)
 *     sub_18020477C @ 0x18020477C (sub_18020477C.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall sub_1802026A0(_QWORD *a1, __int64 a2)
{
  signed int v4; // eax
  signed int v5; // eax
  const WCHAR *v6; // rcx
  __int64 v7; // rsi
  __int64 v8; // rdx
  const WCHAR *v9; // rcx
  __int64 v10; // rdx
  const WCHAR *v11; // rcx
  __int64 v12; // rdx
  const WCHAR *v13; // rcx
  __int64 v14; // rdx
  signed int v15; // eax
  __int64 v16; // r14
  int v17; // eax
  unsigned int v18; // eax
  __int64 v19; // rdx
  signed int v20; // eax
  signed int v21; // eax
  const WCHAR *v22; // rcx
  __int64 v24[2]; // [rsp+28h] [rbp-48h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-38h] BYREF
  __int64 v26; // [rsp+58h] [rbp-18h] BYREF
  __int64 v27; // [rsp+60h] [rbp-10h] BYREF
  void *retaddr; // [rsp+98h] [rbp+28h]

  v24[1] = (__int64)a1;
  sub_1801FF808((__int64)a1, a1);
  v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*a1 + 56LL))(*a1, *(unsigned int *)(a2 + 4));
  if ( v4 < 0 )
    sub_1801E06CC(v4);
  v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*a1 + 72LL))(*a1, *(_QWORD *)(a2 + 8));
  if ( v5 < 0 )
    sub_1801E06CC(v5);
  v6 = *(const WCHAR **)(a2 + 16);
  v7 = -1LL;
  if ( v6 )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( v6[v8] );
    WindowsCreateStringReference(
      v6,
      v8,
      (HSTRING_HEADER *)&hstringHeader.Reserved.Reserved2[8],
      (HSTRING *)&hstringHeader);
    sub_180204378(a1, &hstringHeader);
  }
  v9 = *(const WCHAR **)(a2 + 24);
  if ( v9 )
  {
    v10 = -1LL;
    do
      ++v10;
    while ( v9[v10] );
    WindowsCreateStringReference(
      v9,
      v10,
      (HSTRING_HEADER *)&hstringHeader.Reserved.Reserved2[8],
      (HSTRING *)&hstringHeader);
    sub_180200E60(a1, &hstringHeader);
  }
  v11 = *(const WCHAR **)(a2 + 32);
  if ( v11 )
  {
    v12 = -1LL;
    do
      ++v12;
    while ( v11[v12] );
    WindowsCreateStringReference(
      v11,
      v12,
      (HSTRING_HEADER *)&hstringHeader.Reserved.Reserved2[8],
      (HSTRING *)&hstringHeader);
    sub_180202670(a1, &hstringHeader);
  }
  v13 = *(const WCHAR **)(a2 + 40);
  if ( v13 )
  {
    v14 = -1LL;
    do
      ++v14;
    while ( v13[v14] );
    WindowsCreateStringReference(
      v13,
      v14,
      (HSTRING_HEADER *)&hstringHeader.Reserved.Reserved2[8],
      (HSTRING *)&hstringHeader);
    sub_180200CE8(a1, &hstringHeader);
  }
  v15 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*a1 + 152LL))(*a1, *(unsigned int *)(a2 + 48));
  if ( v15 < 0 )
    sub_1801E06CC(v15);
  sub_1801FF5CC(&v26, (__int64 (__fastcall ***)(_QWORD, void *, _QWORD **))*a1);
  v16 = v26;
  if ( (*(_DWORD *)(a2 + 4) & 0x8000000) != 0 )
  {
    v17 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v26 + 24LL))(v26, *(_QWORD *)(a2 + 56));
    if ( v17 < 0 )
    {
      sub_18020477C(
        retaddr,
        2440LL,
        "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\execute.cpp",
        (unsigned int)v17);
      __debugbreak();
    }
  }
  else
  {
    v18 = sub_180201FFC(a1);
    v19 = v18;
    LODWORD(v19) = v18 | 0x8000000;
    v20 = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*a1 + 56LL))(*a1, v19);
    if ( v20 < 0 )
      sub_1801E06CC(v20);
  }
  v26 = 0LL;
  v24[0] = v16;
  v21 = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*a1 + 168LL))(*a1, v16);
  if ( v21 < 0 )
    sub_1801E06CC(v21);
  v22 = *(const WCHAR **)(a2 + 72);
  if ( v22 )
  {
    do
      ++v7;
    while ( v22[v7] );
    WindowsCreateStringReference(
      v22,
      v7,
      (HSTRING_HEADER *)&hstringHeader.Reserved.Reserved2[8],
      (HSTRING *)&hstringHeader);
    sub_180200CB4(a1, &hstringHeader);
  }
  if ( (*(_DWORD *)(a2 + 4) & 0x200000) != 0 )
  {
    *(_OWORD *)&hstringHeader.Reserved.Reserved1 = 0LL;
    if ( (unsigned int)sub_180087780(*(HMONITOR *)(a2 + 96), (tagRECT *)&hstringHeader, 0) )
    {
      *(float *)&v27 = (float)SLODWORD(hstringHeader.Reserved.Reserved1);
      *((float *)&v27 + 1) = (float)*(int *)&hstringHeader.Reserved.Reserved2[4];
      sub_180201CD8(a1, &v27);
    }
  }
  if ( v16 )
    sub_18014F8B4(v24);
  return a1;
}
