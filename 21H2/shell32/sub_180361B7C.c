/*
 * XREFs of sub_180361B7C @ 0x180361B7C
 * Callers:
 *     sub_180361E54 @ 0x180361E54 (sub_180361E54.c)
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     SHGetFileInfoW_0 @ 0x18009579C (SHGetFileInfoW_0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_18023E5B0 @ 0x18023E5B0 (sub_18023E5B0.c)
 *     sub_1803A7C60 @ 0x1803A7C60 (sub_1803A7C60.c)
 *     sub_1803A85A4 @ 0x1803A85A4 (sub_1803A85A4.c)
 *     sub_1804A20F4 @ 0x1804A20F4 (sub_1804A20F4.c)
 */

__int64 __fastcall sub_180361B7C(__int64 a1)
{
  const WCHAR *v2; // rdi
  DWORD *v3; // rsi
  const WCHAR *v4; // rcx
  HANDLE FirstFileW; // rax
  UINT v6; // r9d
  DWORD v7; // edx
  const WCHAR *v8; // rcx
  const WCHAR *v9; // r8
  const WCHAR *v10; // r8
  int v11; // eax
  __int64 v12; // xmm1_8
  __int64 v13; // rcx
  const WCHAR *v14; // rcx
  SHFILEINFOW psfi; // [rsp+48h] [rbp-C0h] BYREF
  WCHAR pszPath[264]; // [rsp+308h] [rbp+200h] BYREF
  WCHAR Buffer[264]; // [rsp+518h] [rbp+410h] BYREF
  WCHAR v19[264]; // [rsp+728h] [rbp+620h] BYREF

  memset(&psfi, 0, sizeof(psfi));
  v2 = &pszStart;
  v3 = (DWORD *)(a1 + 64);
  v4 = &pszStart;
  if ( *(_QWORD *)(a1 + 24) )
    v4 = *(const WCHAR **)(a1 + 24);
  FirstFileW = FindFirstFileW(v4, (LPWIN32_FIND_DATAW)(a1 + 64));
  if ( FirstFileW == (HANDLE)-1LL )
  {
    memset((void *)(a1 + 64), 0, 0x250uLL);
    v7 = 0;
  }
  else
  {
    FindClose(FirstFileW);
    v7 = *(_DWORD *)(a1 + 64);
  }
  v8 = &pszStart;
  if ( *(_QWORD *)(a1 + 24) )
    v8 = *(const WCHAR **)(a1 + 24);
  SHGetFileInfoW_0(v8, v7, &psfi, v6, 0x200u);
  *(_DWORD *)(a1 + 1284) = 0;
  if ( *(_DWORD *)(a1 + 8) )
  {
    LoadStringW(hInstance, 0x107Du, Buffer, 260);
    v9 = &pszStart;
    if ( *(_QWORD *)(a1 + 24) )
      v9 = *(const WCHAR **)(a1 + 24);
    sub_180092E30(pszPath, 260LL, (__int64)v9);
    PathCchAddBackslash(pszPath, 0x104uLL);
    GetVolumeNameForVolumeMountPointW(pszPath, Buffer, 0x104u);
    if ( GetVolumeInformationW(Buffer, pszPath, 0x104u, 0LL, 0LL, 0LL, (LPWSTR)(a1 + 1188), 0x30u) )
    {
      if ( pszPath[0] )
        goto LABEL_15;
    }
    else
    {
      pszPath[0] = 0;
    }
    LoadStringW(hInstance, 0x107Eu, pszPath, 260);
  }
LABEL_15:
  sub_180092E30((_WORD *)(a1 + 664), 260LL, (__int64)psfi.szDisplayName);
  v10 = &pszStart;
  if ( *(_QWORD *)(a1 + 24) )
    v10 = *(const WCHAR **)(a1 + 24);
  sub_180092E30(v19, 260LL, (__int64)v10);
  PathRemoveFileSpecW(v19);
  if ( !*(_DWORD *)(a1 + 1184) )
  {
    sub_1803A7C60(a1, *v3, *v3);
    v11 = *(_DWORD *)(a1 + 1328);
    v12 = *(_QWORD *)(a1 + 1320);
    *(_OWORD *)(a1 + 1332) = *(_OWORD *)(a1 + 1304);
    *(_QWORD *)(a1 + 1348) = v12;
    *(_DWORD *)(a1 + 1356) = v11;
    sub_1803A85A4(v13, a1 + 64);
    if ( (*(_BYTE *)v3 & 0x10) != 0 )
    {
      *(_DWORD *)(a1 + 1300) = 1;
    }
    else
    {
      v14 = &pszStart;
      if ( *(_QWORD *)(a1 + 24) )
        v14 = *(const WCHAR **)(a1 + 24);
      if ( (unsigned int)sub_18023E5B0(v14, *v3) )
        *(_DWORD *)(a1 + 12) = 1;
      if ( *(_QWORD *)(a1 + 24) )
        v2 = *(const WCHAR **)(a1 + 24);
      if ( (GetFileAttributesW(v2) & 0x1000) == 0 )
        sub_1804A20F4(a1);
    }
  }
  return 1LL;
}
