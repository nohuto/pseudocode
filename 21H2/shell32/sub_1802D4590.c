/*
 * XREFs of sub_1802D4590 @ 0x1802D4590
 * Callers:
 *     <none>
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     sub_1800AF960 @ 0x1800AF960 (sub_1800AF960.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x1801142B8 (__report_rangecheckfailure.c)
 */

__int64 __fastcall sub_1802D4590(HWND hDlg, int a2, __int16 a3, LONG_PTR a4)
{
  LONG_PTR WindowLongPtrW; // r13
  int v9; // ebx
  INT_PTR v10; // rbx
  int v12; // eax
  UINT v13; // edx
  int v14; // eax
  UINT v15; // edx
  unsigned __int64 v16; // r14
  unsigned __int64 v17; // rax
  unsigned __int64 v18; // rax
  __int64 v19; // r8
  WCHAR v20[128]; // [rsp+20h] [rbp-E0h] BYREF
  WCHAR v21[256]; // [rsp+120h] [rbp+20h] BYREF
  WCHAR Buffer[256]; // [rsp+320h] [rbp+220h] BYREF
  WCHAR String[256]; // [rsp+520h] [rbp+420h] BYREF
  WCHAR pszPath[256]; // [rsp+720h] [rbp+620h] BYREF

  WindowLongPtrW = GetWindowLongPtrW(hDlg, 16);
  v9 = a2 - 272;
  if ( v9 )
  {
    if ( v9 == 1 )
    {
      v10 = 0LL;
      if ( a3 == 1 )
      {
        *(_DWORD *)(WindowLongPtrW + 216) = IsDlgButtonChecked(hDlg, 13165) == 1;
      }
      else if ( a3 != 2 )
      {
        return 0LL;
      }
      LOBYTE(v10) = a3 != 2;
      EndDialog(hDlg, v10);
    }
    return 0LL;
  }
  SetWindowLongPtrW(hDlg, 16, a4);
  CheckDlgButton(hDlg, 13165, 1u);
  v12 = *(_DWORD *)(a4 + 192);
  String[0] = 0;
  if ( *(_DWORD *)(a4 + 164) != v12 )
  {
    v13 = 28950;
    if ( !v12 )
      v13 = 28951;
    LoadStringW(hInstance, v13, Buffer, 256);
    sub_1800AF960(String, 256LL, (__int64)Buffer);
  }
  v14 = *(_DWORD *)(a4 + 196);
  if ( *(_DWORD *)(a4 + 168) != v14 )
  {
    v15 = 28952;
    if ( !v14 )
      v15 = 28953;
    LoadStringW(hInstance, v15, Buffer, 256);
    sub_1800AF960(String, 256LL, (__int64)Buffer);
  }
  v16 = -1LL;
  v17 = -1LL;
  do
    ++v17;
  while ( String[v17] );
  if ( v17 >= 2 )
  {
    v18 = 2 * v17 - 4;
    if ( v18 >= 0x200 )
      _report_rangecheckfailure();
    *(WCHAR *)((char *)String + v18) = 0;
  }
  SetDlgItemTextW(hDlg, 13162, String);
  v19 = *(_QWORD *)(*(_QWORD *)(a4 + 112) + 8LL);
  do
    ++v16;
  while ( *(_WORD *)(v19 + 2 * v16) );
  if ( v16 <= 3 )
  {
    sub_180092E30(pszPath, 256LL, v19);
    PathCchAddBackslash(pszPath, 0x100uLL);
    LoadStringW(hInstance, 0x7132u, v20, 128);
    sub_180093F10((char *)v21, 256LL, (const char *)v20, pszPath);
    SetDlgItemTextW(hDlg, 13164, v21);
    LoadStringW(hInstance, 0x7136u, v20, 128);
    sub_180093F10((char *)v21, 256LL, (const char *)v20, pszPath);
    SetDlgItemTextW(hDlg, 13163, v21);
    LoadStringW(hInstance, 0x713Au, v20, 128);
    sub_180093F10((char *)v21, 256LL, (const char *)v20, pszPath);
  }
  else
  {
    LoadStringW(hInstance, 0x7133u, v21, 256);
    SetDlgItemTextW(hDlg, 13164, v21);
    LoadStringW(hInstance, 0x7137u, v21, 256);
    SetDlgItemTextW(hDlg, 13163, v21);
    LoadStringW(hInstance, 0x713Bu, v21, 256);
  }
  SetDlgItemTextW(hDlg, 13165, v21);
  return 1LL;
}
