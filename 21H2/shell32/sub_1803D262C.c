/*
 * XREFs of sub_1803D262C @ 0x1803D262C
 * Callers:
 *     sub_1803D2700 @ 0x1803D2700 (sub_1803D2700.c)
 *     sub_1803D2868 @ 0x1803D2868 (sub_1803D2868.c)
 * Callees:
 *     sub_18000C8AC @ 0x18000C8AC (sub_18000C8AC.c)
 *     Shell_GetCachedImageIndexW @ 0x18009BA60 (Shell_GetCachedImageIndexW.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1803D262C(_DWORD *a1)
{
  const WCHAR *v2; // rcx
  BOOL v3; // eax
  UINT v4; // r8d
  int CachedImageIndexW; // eax
  unsigned int v6; // ebx
  WCHAR *v7; // rcx
  LPCWSTR pszIconPath; // [rsp+20h] [rbp-28h] BYREF
  int iIconIndex; // [rsp+28h] [rbp-20h] BYREF

  pszIconPath = 0LL;
  if ( a1[8] == -1
    && (*(int (__fastcall **)(_QWORD, LPCWSTR *, int *))(**(_QWORD **)a1 + 40LL))(
         *(_QWORD *)a1,
         &pszIconPath,
         &iIconIndex) >= 0 )
  {
    v2 = pszIconPath;
    if ( pszIconPath && (*pszIconPath == 64 || (v3 = sub_18000C8AC(pszIconPath), v2 = pszIconPath, v3)) )
      v4 = 40;
    else
      v4 = 0;
    CachedImageIndexW = Shell_GetCachedImageIndexW(v2, iIconIndex, v4);
    a1[8] = CachedImageIndexW;
    if ( CachedImageIndexW == -1 )
      a1[8] = Shell_GetCachedImageIndexW(L"shell32.dll", 2, 0);
  }
  v6 = a1[8];
  v7 = (WCHAR *)pszIconPath;
  pszIconPath = 0LL;
  CoTaskMemFree(v7);
  return v6;
}
