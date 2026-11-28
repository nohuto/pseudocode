/*
 * XREFs of ?FailedApplyAttribDlgProc@@YGHPAUHWND__@@IIJ@Z @ 0x69B6B560
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge FailedApplyAttribDlgProc@<eax>(
        unsigned int a1@<ebx>,
        HWND hDlg,
        unsigned int a3,
        unsigned __int16 a4,
        va_list a5)
{
  HWND DlgItem; // eax
  INT_PTR v7; // [esp-4h] [ebp-638h]
  tagRECT Rect; // [esp+8h] [ebp-62Ch] BYREF
  WCHAR Buffer[260]; // [esp+18h] [ebp-61Ch] BYREF
  WCHAR String[260]; // [esp+220h] [ebp-414h] BYREF
  WCHAR pszPath[260]; // [esp+428h] [ebp-20Ch] BYREF

  if ( a3 == 272 )
  {
    StringCchCopyW(260, (char *)pszPath, *(unsigned __int16 **)a5, a1, (const unsigned __int16 *)HIDWORD(v7));
    DlgItem = GetDlgItem(hDlg, 102);
    GetWindowRect(DlgItem, &Rect);
    PathCompactPathW(0, pszPath, Rect.right - Rect.left);
    SetDlgItemTextW(hDlg, 102, pszPath);
    LoadStringW(g_hinst, 0x2457u, Buffer, 260);
    StringCchPrintfW(a5, String, 260, Buffer, *((_DWORD *)a5 + 1));
    FormatMessageW(0x1200u, 0, *((_DWORD *)a5 + 1), 0, String, 0x104u, 0);
    SetDlgItemTextW(hDlg, 13168, String);
    EnableWindow(hDlg, 1);
  }
  else if ( a3 == 273 && (a4 == 2 || a4 > 3u && (a4 <= 5u || a4 == 10)) )
  {
    LODWORD(v7) = a4;
    EndDialog(hDlg, v7);
    return 1;
  }
  return 0;
}
