/*
 * XREFs of ?_UpdateSizeCount@CFilePropSheetPage@@AAEXXZ @ 0x69B811CA
 * Callers:
 *     ?_MultiplePrshtDlgProc@CFilePropSheetPage@@AAEHPAUHWND__@@IIJ@Z @ 0x69B80631 (-_MultiplePrshtDlgProc@CFilePropSheetPage@@AAEHPAUHWND__@@IIJ@Z.c)
 *     ?_SingleFilePrshtDlgProc@CFilePropSheetPage@@AAEHPAUHWND__@@IIJ@Z @ 0x69B80DCE (-_SingleFilePrshtDlgProc@CFilePropSheetPage@@AAEHPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     _ShellConstructMessageStringW @ 0x698BEC27 (_ShellConstructMessageStringW.c)
 *     ?AddCommas64@@YGPAG_JPAGI@Z @ 0x698F229D (-AddCommas64@@YGPAG_JPAGI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CFilePropSheetPage::_UpdateSizeCount(CFilePropSheetPage *this)
{
  unsigned __int16 *v2; // esi
  int v3; // ebx
  int v4; // eax
  const WCHAR *v5; // eax
  WCHAR *v6; // esi
  unsigned __int16 *v7; // esi
  PWSTR v8; // eax
  const WCHAR *v9; // eax
  WCHAR *v10; // esi
  unsigned __int16 *v11; // esi
  unsigned __int16 *v12; // eax
  const WCHAR *v13; // eax
  WCHAR *v14; // esi
  unsigned __int16 *v15; // [esp+0h] [ebp-D8h]
  unsigned __int16 *v16; // [esp+0h] [ebp-D8h]
  unsigned __int16 *v17; // [esp+0h] [ebp-D8h]
  unsigned __int16 *v18; // [esp+0h] [ebp-D8h]
  unsigned int v19; // [esp+4h] [ebp-D4h]
  unsigned int v20; // [esp+4h] [ebp-D4h]
  unsigned int v21; // [esp+4h] [ebp-D4h]
  unsigned int v22; // [esp+4h] [ebp-D4h]
  PWSTR StackCookie; // [esp+Ch] [ebp-CCh]
  WCHAR StackCookie_4[32]; // [esp+10h] [ebp-C8h] BYREF
  WCHAR v25[66]; // [esp+50h] [ebp-88h] BYREF

  v2 = AddCommas64(64, v25, *(_QWORD *)(*((_DWORD *)this + 317) + 8), v15, v19);
  v3 = 4118;
  StackCookie = StrFormatByteSizeW(*(_QWORD *)(*((_DWORD *)this + 317) + 8), StackCookie_4, 0x20u);
  v4 = 4118;
  if ( !*(_QWORD *)(*((_DWORD *)this + 317) + 8) )
    v4 = 4119;
  v5 = (const WCHAR *)ShellConstructMessageStringW((int)g_hinst, v4, StackCookie, v2);
  v6 = (WCHAR *)v5;
  if ( v5 )
  {
    SetDlgItemTextW(*((HWND *)this + 4), 13064, v5);
    LocalFree(v6);
  }
  v7 = AddCommas64(64, v25, *(_QWORD *)(*((_DWORD *)this + 317) + 16), v16, v20);
  v8 = StrFormatByteSizeW(*(_QWORD *)(*((_DWORD *)this + 317) + 16), StackCookie_4, 0x20u);
  if ( !*(_QWORD *)(*((_DWORD *)this + 317) + 16) )
    v3 = 4119;
  v9 = (const WCHAR *)ShellConstructMessageStringW((int)g_hinst, v3, v8, v7);
  v10 = (WCHAR *)v9;
  if ( v9 )
  {
    SetDlgItemTextW(*((HWND *)this + 4), 13106, v9);
    LocalFree(v10);
  }
  v11 = AddCommas64(64, v25, *(unsigned int *)(*((_DWORD *)this + 317) + 28), v17, v21);
  v12 = AddCommas64(32, StackCookie_4, *(unsigned int *)(*((_DWORD *)this + 317) + 24), v18, v22);
  v13 = (const WCHAR *)ShellConstructMessageStringW((int)g_hinst, 8711, v12, v11);
  v14 = (WCHAR *)v13;
  if ( v13 )
  {
    if ( !*((_DWORD *)this + 2) )
    {
      SetDlgItemTextW(*((HWND *)this + 4), 13087, v13);
      LocalFree(v14);
    }
  }
}
