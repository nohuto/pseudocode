/*
 * XREFs of _Warning @ 0x69A1A8E9
 * Callers:
 *     _ApplyFntDlg@8 @ 0x69A14835 (_ApplyFntDlg@8.c)
 *     _InitFntDlg@8 @ 0x69A1547F (_InitFntDlg@8.c)
 *     _GetAppsInfData@28 @ 0x69A16360 (_GetAppsInfData@28.c)
 *     _GetSetMemProps@24 @ 0x69A174C2 (_GetSetMemProps@24.c)
 *     _GetSetMscProps@32 @ 0x69A1966C (_GetSetMscProps@32.c)
 *     _ApplyNtPifDlg@8 @ 0x69A197D9 (_ApplyNtPifDlg@8.c)
 *     _ApplyPrgDlg@8 @ 0x69A198B6 (_ApplyPrgDlg@8.c)
 *     _BrowseIcons@8 @ 0x69A19BB3 (_BrowseIcons@8.c)
 *     _InitNtPifDlg@8 @ 0x69A19EB5 (_InitNtPifDlg@8.c)
 *     _InitPrgDlg@8 @ 0x69A19F72 (_InitPrgDlg@8.c)
 *     _ValidateDlgInts@16 @ 0x69A1A7F4 (_ValidateDlgInts@16.c)
 *     _ApplyVidDlg@8 @ 0x69A1AAE3 (_ApplyVidDlg@8.c)
 *     _InitVidDlg@8 @ 0x69A1ACD2 (_InitVidDlg@8.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     StringVPrintfWorkerW_2 @ 0x69A1A7B0 (StringVPrintfWorkerW_2.c)
 */

int __cdecl Warning(HWND hWnd, int a2, UINT uID, UINT fuStyle, char a5)
{
  wchar_t *v5; // ecx
  WCHAR *v6; // edi
  const WCHAR *v7; // eax
  size_t *v9; // [esp+0h] [ebp-410h]
  const wchar_t *v10; // [esp+4h] [ebp-40Ch]
  va_list v11; // [esp+8h] [ebp-408h]
  _BYTE v12[512]; // [esp+Ch] [ebp-404h] BYREF
  WCHAR Buffer[256]; // [esp+20Ch] [ebp-204h] BYREF

  v6 = Buffer;
  if ( uID == 9868 || !LoadStringW(g_hinst, uID, Buffer, 256) )
    v6 = (WCHAR *)&pszSubIdList;
  StringVPrintfWorkerW_2(v5, __PAIR64__(&a5, (unsigned int)v6), v9, v10, v11);
  v7 = 0;
  if ( a2 )
  {
    v7 = *(const WCHAR **)(a2 + 40);
    if ( !v7 )
      v7 = (const WCHAR *)(a2 + 2 * (*(_DWORD *)(a2 + 580) + 294));
  }
  return _ShellMessageBoxW(g_hinst, hWnd, L"%1", v7, fuStyle, v12);
}
