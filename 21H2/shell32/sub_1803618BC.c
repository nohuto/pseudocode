/*
 * XREFs of sub_1803618BC @ 0x1803618BC
 * Callers:
 *     sub_180361E54 @ 0x180361E54 (sub_180361E54.c)
 * Callees:
 *     sub_180006F10 @ 0x180006F10 (sub_180006F10.c)
 *     sub_180056A58 @ 0x180056A58 (sub_180056A58.c)
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     SHGetFileInfoW_0 @ 0x18009579C (SHGetFileInfoW_0.c)
 *     SHRestricted @ 0x180097710 (SHRestricted.c)
 *     sub_1800AF488 @ 0x1800AF488 (sub_1800AF488.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_1802993D0 @ 0x1802993D0 (sub_1802993D0.c)
 *     sub_1803A7C60 @ 0x1803A7C60 (sub_1803A7C60.c)
 *     sub_1803A85A4 @ 0x1803A85A4 (sub_1803A85A4.c)
 *     sub_1803A93F8 @ 0x1803A93F8 (sub_1803A93F8.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1803618BC(__int64 a1)
{
  unsigned int v2; // esi
  BOOL v3; // r15d
  BOOL v4; // r12d
  unsigned int v5; // r14d
  unsigned int v6; // r13d
  int v7; // edi
  DWORD FileAttributesW; // eax
  unsigned int *v9; // rax
  char *v10; // rax
  UINT v11; // r9d
  LPCWSTR lpFileName[2]; // [rsp+38h] [rbp-D0h] BYREF
  SHFILEINFOW psfi; // [rsp+48h] [rbp-C0h] BYREF
  WCHAR v15[264]; // [rsp+308h] [rbp+200h] BYREF
  WCHAR String1[264]; // [rsp+518h] [rbp+410h] BYREF

  v2 = 0;
  lpFileName[0] = 0LL;
  memset(String1, 0, 0x208uLL);
  memset(v15, 0, 0x208uLL);
  v3 = 0;
  v4 = 1;
  v5 = 0;
  v6 = -1;
  v7 = -1;
  while ( 1 )
  {
    sub_1800AF488((void **)lpFileName, 0LL);
    if ( !(unsigned int)sub_1803A93F8(*(_QWORD *)(*(_QWORD *)(a1 + 1288) + 640LL), v2, lpFileName, 0LL, 0) )
      break;
    FileAttributesW = GetFileAttributesW(lpFileName[0]);
    v6 &= FileAttributesW;
    v5 |= FileAttributesW;
    if ( !v3 )
    {
      v9 = (unsigned int *)GlobalLock(*(HGLOBAL *)(*(_QWORD *)(a1 + 1288) + 640LL));
      v10 = sub_180006F10(v9, v2);
      SHGetFileInfoW_0((LPCWSTR)v10, 0, &psfi, v11, 0x408u);
      if ( String1[0] )
        v3 = lstrcmpW(String1, psfi.szTypeName) != 0;
      else
        sub_180092E30(String1, 260LL, (__int64)psfi.szTypeName);
    }
    v7 &= sub_1802993D0(lpFileName[0], (WCHAR *)(a1 + 1188), 0x30u);
    if ( v4 )
    {
      PathRemoveFileSpecW((LPWSTR)lpFileName[0]);
      if ( v15[0] )
        v4 = lstrcmpiW(v15, lpFileName[0]) == 0;
      else
        sub_180092E30(v15, 260LL, (__int64)lpFileName[0]);
    }
    ++v2;
  }
  if ( (v7 & 0x20000) != 0 && !SHRestricted(REST_NOENCRYPTION) )
    *(_BYTE *)(a1 + 40) = 1;
  if ( (v7 & 0x10) != 0 )
    *(_DWORD *)(*(_QWORD *)(a1 + 1288) + 660LL) = 1;
  if ( (v7 & 0x40) != 0 )
    *(_DWORD *)(a1 + 44) = 1;
  if ( (v5 & 0x10) != 0 )
    *(_DWORD *)(a1 + 1300) = 1;
  sub_1803A7C60(a1, v6, v5);
  *(_OWORD *)(a1 + 1332) = *(_OWORD *)(a1 + 1304);
  *(_QWORD *)(a1 + 1348) = *(_QWORD *)(a1 + 1320);
  *(_DWORD *)(a1 + 1356) = *(_DWORD *)(a1 + 1328);
  if ( v4 )
    sub_180056A58((void **)(a1 + 24), (__int64)v15);
  sub_1803A85A4(a1, 0LL);
  if ( lpFileName[0] )
    CoTaskMemFree((LPVOID)lpFileName[0]);
  return 1LL;
}
