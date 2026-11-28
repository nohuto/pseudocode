/*
 * XREFs of sub_18039A514 @ 0x18039A514
 * Callers:
 *     sub_1803A8BC0 @ 0x1803A8BC0 (sub_1803A8BC0.c)
 * Callees:
 *     sub_1800E7798 @ 0x1800E7798 (sub_1800E7798.c)
 *     memcmp @ 0x180153C7B (memcmp.c)
 *     sub_18038CACC @ 0x18038CACC (sub_18038CACC.c)
 *     sub_1803A85A4 @ 0x1803A85A4 (sub_1803A85A4.c)
 */

__int64 __fastcall sub_18039A514(LPARAM a1)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  const WCHAR *v4; // rcx
  HWND v5; // r8

  if ( !*(_DWORD *)(a1 + 1184) && memcmp((const void *)(a1 + 1304), (const void *)(a1 + 1332), 0x1CuLL) )
  {
    if ( *(_DWORD *)(a1 + 1300) )
    {
      v4 = &pszStart;
      if ( *(_QWORD *)(a1 + 24) )
        v4 = *(const WCHAR **)(a1 + 24);
      if ( !PathIsDirectoryEmptyW(v4) )
      {
        v5 = *(HWND *)(a1 + 16);
        if ( !v5 )
          v5 = *(HWND *)(a1 + 1368);
        if ( !(unsigned int)sub_1800E7798(hInstance, (LPCWSTR)0x420, v5, (DLGPROC)sub_1803A8CE0, a1) )
          goto LABEL_11;
      }
    }
    if ( (unsigned int)sub_18038CACC(a1, v2, v3) )
      sub_1803A85A4(a1, 0LL);
    else
LABEL_11:
      SetWindowLongPtrW(*(HWND *)(a1 + 16), 0, 2LL);
  }
  SetEvent(*(HANDLE *)(a1 + 1376));
  return 1LL;
}
