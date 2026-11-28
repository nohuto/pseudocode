/*
 * XREFs of sub_1802AC1BC @ 0x1802AC1BC
 * Callers:
 *     sub_1802AD754 @ 0x1802AD754 (sub_1802AD754.c)
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     SHParseDisplayName @ 0x1800973F0 (SHParseDisplayName.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _alloca_probe @ 0x180153BD0 (_alloca_probe.c)
 */

__int64 __fastcall sub_1802AC1BC(__int64 a1, WCHAR *a2)
{
  HRESULT v4; // ebx
  int v5; // eax
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-1078h] BYREF
  WCHAR String[2088]; // [rsp+40h] [rbp-1068h] BYREF

  GetDlgItemTextW(*(HWND *)(a1 + 72), 14148, String, 2084);
  if ( (unsigned int)SHExpandEnvironmentStringsW(String, a2, 2084LL)
    && (PathIsUNCW(a2) || PathGetDriveNumberW(a2) != -1) )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(a1 + 80) + 40LL) & 0x2000) != 0
      && PathIsUNCServerShareW(a2)
      && (v4 = SHParseDisplayName(a2, 0LL, &ppidl, 0, 0LL), v4 >= 0) )
    {
      CoTaskMemFree(ppidl);
    }
    else
    {
      v5 = STORAGE_SHPathPrepareForWriteW(*(HWND *)(a1 + 72), 0LL, a2, 0x10u);
      v4 = v5;
      if ( v5 < 0 && v5 != -2147023673 && v5 != -2144927744 )
        return 0;
    }
  }
  else
  {
    return (unsigned int)sub_180092E30(a2, 2084LL, (__int64)String);
  }
  return (unsigned int)v4;
}
