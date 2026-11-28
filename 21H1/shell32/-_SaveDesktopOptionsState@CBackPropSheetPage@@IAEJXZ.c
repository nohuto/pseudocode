/*
 * XREFs of ?_SaveDesktopOptionsState@CBackPropSheetPage@@IAEJXZ @ 0x69C947AA
 * Callers:
 *     ?OnApply@CBackPropSheetPage@@UAGJW4tagPropPageOnApply@@@Z @ 0x69C93110 (-OnApply@CBackPropSheetPage@@UAGJW4tagPropPageOnApply@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __usercall CBackPropSheetPage::_SaveDesktopOptionsState@<eax>(CBackPropSheetPage *this@<ecx>, va_list a2@<edi>)
{
  wchar_t **v3; // ecx
  va_list v4; // ebx
  _DWORD *v5; // esi
  int v6; // eax
  unsigned int v7; // ebx
  int v8; // edx
  HWND ShellWindow; // eax
  LPARAM v11; // [esp+Ch] [ebp-434h]
  _DWORD *v12; // [esp+14h] [ebp-42Ch]
  CBackPropSheetPage *v13; // [esp+18h] [ebp-428h]
  wchar_t **v14; // [esp+1Ch] [ebp-424h]
  int v15; // [esp+20h] [ebp-420h]
  int v16; // [esp+24h] [ebp-41Ch]
  int v17; // [esp+28h] [ebp-418h]
  WCHAR v18[260]; // [esp+2Ch] [ebp-414h] BYREF
  WCHAR pszSubKey[260]; // [esp+234h] [ebp-20Ch] BYREF

  v16 = 0;
  v15 = 0;
  v3 = off_6982ABF8;
  v4 = (char *)this + 5376;
  v13 = this;
  LODWORD(v11) = (char *)this + 5376;
  v5 = (_DWORD *)((char *)this + 5280);
  v14 = off_6982ABF8;
  do
  {
    StringCchPrintfW(
      a2,
      pszSubKey,
      260,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\HideDesktopIcons\\%s",
      *v3);
    v17 = 0;
    v6 = 0;
    a2 = v4;
    v7 = 0;
    do
    {
      if ( !*v5 )
        goto LABEL_8;
      HIDWORD(v11) = (&off_6982AB84)[v7];
      v12 = (_DWORD *)((char *)v13 + 8 * v15 + 8 * v6 + 5276);
      SHSetValueW(HKEY_CURRENT_USER, pszSubKey, (LPCWSTR)HIDWORD(v11), 4u, v12, 4u);
      *v5 = 0;
      v8 = 1;
      v16 = 1;
      if ( dword_6982AB8C[v7] && (*(_DWORD *)a2 & 0x100000) != 0 && !*v12 )
      {
        StringCchPrintfW(
          a2,
          v18,
          260,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CLSID\\%s\\ShellFolder",
          HIDWORD(v11));
        *(_DWORD *)a2 &= ~0x100000u;
        SHSetValueW(HKEY_CURRENT_USER, v18, L"Attributes", 4u, a2, 4u);
        v6 = v17;
LABEL_8:
        v8 = v16;
        goto LABEL_9;
      }
      v6 = v17;
LABEL_9:
      ++v6;
      v7 += 5;
      v5 += 2;
      v17 = v6;
      a2 += 8;
    }
    while ( v7 < 30 );
    v15 += 6;
    v3 = v14 + 1;
    v4 = (va_list)v11;
    v14 = v3;
  }
  while ( (int)v3 <= (int)&off_6982ABFC );
  if ( v8 )
  {
    ShellWindow = GetShellWindow();
    PostMessageW(ShellWindow, 0x111u, 0xA220uLL, v11);
  }
  *((_DWORD *)v13 + 1343) = 0;
  return 0;
}
