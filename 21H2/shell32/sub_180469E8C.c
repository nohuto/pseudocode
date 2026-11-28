/*
 * XREFs of sub_180469E8C @ 0x180469E8C
 * Callers:
 *     sub_180465050 @ 0x180465050 (sub_180465050.c)
 *     sub_18046BF14 @ 0x18046BF14 (sub_18046BF14.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180088D6C @ 0x180088D6C (sub_180088D6C.c)
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     sub_1800AF960 @ 0x1800AF960 (sub_1800AF960.c)
 *     sub_1800C6D7C @ 0x1800C6D7C (sub_1800C6D7C.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18025D8D0 @ 0x18025D8D0 (sub_18025D8D0.c)
 *     sub_18025E8E8 @ 0x18025E8E8 (sub_18025E8E8.c)
 *     sub_18046A2C0 @ 0x18046A2C0 (sub_18046A2C0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180469E8C(
        __int64 a1,
        const WCHAR *a2,
        const WCHAR *a3,
        __int64 a4,
        const char *a5,
        LPWSTR *ppwsz)
{
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rax
  unsigned __int64 v15; // r9
  unsigned __int64 v16; // rax
  int v17; // eax
  unsigned int v18; // ebx
  int v20; // eax
  unsigned int v21; // edi
  WCHAR *v22; // rbx
  int v23; // edx
  const WCHAR *FileNameW; // rax
  __int64 v25; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v26; // [rsp+38h] [rbp-C8h] BYREF
  LPCWSTR pszPath[2]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR Buffer[32]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR v29[264]; // [rsp+90h] [rbp-70h] BYREF
  _WORD v30[264]; // [rsp+2A0h] [rbp+1A0h] BYREF
  _UNKNOWN *retaddr; // [rsp+508h] [rbp+408h]

  *ppwsz = 0LL;
  if ( LoadStringW(hInstance, 0x10E1u, Buffer, 32) )
  {
    v10 = -1LL;
    do
      ++v10;
    while ( Buffer[v10] );
  }
  else
  {
    v10 = 3LL;
  }
  v11 = -1LL;
  do
    ++v11;
  while ( *(_WORD *)&a5[2 * v11] );
  v12 = -1LL;
  do
    ++v12;
  while ( a2[v12] );
  v13 = v12 + v10 + 5 + v11;
  v14 = -1LL;
  do
    ++v14;
  while ( *(_WORD *)(a4 + 2 * v14) );
  v15 = 260 - v14 - v13;
  v16 = -1LL;
  do
    ++v16;
  while ( a3[v16] );
  if ( v15 >= v16 )
  {
    v15 = -1LL;
    do
      ++v15;
    while ( a3[v15] );
  }
  sub_1800C6D7C(v30, 260LL, (__int64)a3, v15);
  sub_180093F10((char *)v29, 260LL, a5, v30);
  if ( a4 )
    sub_1800AF960(v29, 260LL, a4);
  v17 = sub_18025D8D0(a3, (int *)&v25);
  v18 = v17;
  if ( v17 < 0 )
  {
    sub_1800D1940(
      (int)retaddr,
      3604,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\filecopy.cpp",
      v17);
    return v18;
  }
  LODWORD(v25) = v25 + 1;
  v26 = 0LL;
  sub_18001757C(&v26);
  if ( (int)sub_18046A2C0(a1, &v26) >= 0 )
    (*(void (__fastcall **)(__int64, _QWORD, _QWORD, __int64 *))(*(_QWORD *)v26 + 32LL))(
      v26,
      *(_QWORD *)(a1 + 272),
      (unsigned int)v25,
      &v25);
  pszPath[0] = 0LL;
  sub_180088D6C((void **)pszPath, 0LL);
  v20 = sub_18025E8E8(a2, a3, v29, v25, (unsigned int *)&v25, (PWSTR *)pszPath);
  v21 = v20;
  v22 = (WCHAR *)pszPath[0];
  if ( v20 >= 0 )
  {
    if ( !pszPath[0] )
    {
      v21 = -2147024690;
      goto LABEL_34;
    }
    FileNameW = PathFindFileNameW(pszPath[0]);
    v20 = SHStrDupW(FileNameW, ppwsz);
    v21 = v20;
    if ( v20 >= 0 )
    {
      if ( v26 && (_DWORD)v25 != 0x7FFFFFFF )
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v26 + 40LL))(v26, (unsigned int)(v25 + 1));
      v21 = 0;
      goto LABEL_34;
    }
    v23 = 3623;
  }
  else
  {
    v23 = 3618;
  }
  sub_1800D1940(
    (int)retaddr,
    v23,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\filecopy.cpp",
    v20);
LABEL_34:
  if ( v22 )
    LocalFree(v22);
  sub_18001757C(&v26);
  return v21;
}
