/*
 * XREFs of sub_1802AC790 @ 0x1802AC790
 * Callers:
 *     sub_1802ABB24 @ 0x1802ABB24 (sub_1802ABB24.c)
 * Callees:
 *     sub_180025944 @ 0x180025944 (sub_180025944.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1802A96C4 @ 0x1802A96C4 (sub_1802A96C4.c)
 *     sub_1802A975C @ 0x1802A975C (sub_1802A975C.c)
 *     sub_1802AC058 @ 0x1802AC058 (sub_1802AC058.c)
 *     sub_1802AC438 @ 0x1802AC438 (sub_1802AC438.c)
 *     sub_1802ACBC0 @ 0x1802ACBC0 (sub_1802ACBC0.c)
 *     sub_1802ACCBC @ 0x1802ACCBC (sub_1802ACCBC.c)
 */

__int64 __fastcall sub_1802AC790(__int64 a1, HWND a2)
{
  LONG bottom; // edi
  HWND DlgItem; // rax
  __int64 v6; // rcx
  HWND v7; // rax
  HWND v8; // rax
  HWND v9; // rdi
  HWND v10; // rbx
  HWND v11; // rbx
  LONG v12; // eax
  HWND v13; // rax
  HWND v14; // rax
  HWND *v15; // rbx
  HWND v16; // rax
  const WCHAR *v17; // rax
  WCHAR *v18; // rdi
  WCHAR *v19; // rbx
  HWND v20; // rax
  HWND v21; // rax
  tagRECT v23; // [rsp+40h] [rbp-40h] BYREF
  tagRECT Rect; // [rsp+50h] [rbp-30h] BYREF
  tagRECT v25; // [rsp+60h] [rbp-20h] BYREF

  bottom = 0;
  *(_QWORD *)(*(_QWORD *)(a1 + 80) + 64LL) = a2;
  *(_QWORD *)(a1 + 72) = a2;
  DlgItem = GetDlgItem(a2, 14145);
  GetWindowRect(DlgItem, &Rect);
  v6 = *(_QWORD *)(a1 + 80);
  if ( (*(_DWORD *)(v6 + 40) & 0x110) == 0x110 )
  {
    *(_DWORD *)(v6 + 40) &= ~0x100u;
    v6 = *(_QWORD *)(a1 + 80);
  }
  if ( (*(_DWORD *)(v6 + 40) & 0x200) != 0 )
  {
    v7 = GetDlgItem(a2, 14150);
    EnableWindow(v7, 0);
    v8 = GetDlgItem(a2, 14150);
    ShowWindow(v8, 0);
    v6 = *(_QWORD *)(a1 + 80);
  }
  if ( (*(_BYTE *)(v6 + 40) & 0x10) == 0 )
  {
    v9 = GetDlgItem(a2, 14148);
    v10 = GetDlgItem(a2, 14152);
    EnableWindow(v9, 0);
    EnableWindow(v10, 0);
    ShowWindow(v9, 0);
    ShowWindow(v10, 0);
    GetWindowRect(v9, &v25);
    v6 = *(_QWORD *)(a1 + 80);
    bottom = v25.bottom;
  }
  if ( (*(_DWORD *)(v6 + 40) & 0x100) == 0 )
  {
    v11 = GetDlgItem(a2, 14153);
    EnableWindow(v11, 0);
    ShowWindow(v11, 0);
    v6 = *(_QWORD *)(a1 + 80);
  }
  v12 = Rect.bottom;
  if ( (*(_DWORD *)(v6 + 40) & 0x110) == 0 )
    v12 = bottom;
  Rect.bottom = v12;
  v13 = GetDlgItem(a2, 14145);
  EnableWindow(v13, 0);
  v14 = GetDlgItem(a2, 14145);
  ShowWindow(v14, 0);
  MapWindowPoints(0LL, a2, (LPPOINT)&Rect, 2u);
  if ( sub_1802AC438(a1, (__int64)a2, (__int64)&Rect) )
  {
    v15 = (HWND *)(a1 + 64);
    if ( IUnknown_GetWindow(*(IUnknown **)(a1 + 32), (HWND *)(a1 + 64)) >= 0 )
    {
      v16 = GetDlgItem(a2, 14145);
      SetWindowPos(*v15, v16, 0, 0, 0, 0, 0x13u);
      v17 = sub_180025944(hInstance, *(const WCHAR **)(*(_QWORD *)(a1 + 80) + 32LL));
      v18 = (WCHAR *)v17;
      if ( v17 )
      {
        SetWindowTextW(*v15, v17);
        LocalFree(v18);
      }
    }
  }
  v19 = sub_180025944(hInstance, *(const WCHAR **)(*(_QWORD *)(a1 + 80) + 32LL));
  if ( v19 )
  {
    v20 = GetDlgItem(a2, 14146);
    SetWindowTextW(v20, v19);
    LocalFree(v19);
  }
  v21 = GetDlgItem(a2, 14148);
  sub_1802AC058(a1, (__int64)v21);
  sub_1802A96C4(a2, *(_DWORD *)(*(_QWORD *)(a1 + 80) + 40LL));
  sub_1802A975C(*(_QWORD *)(a1 + 80), 1LL, 0LL);
  sub_1802A975C(*(_QWORD *)(a1 + 80), 5LL, a1);
  GetClientRect(a2, &v23);
  *(_DWORD *)(a1 + 116) = GetSystemMetrics(2);
  *(_DWORD *)(a1 + 120) = GetSystemMetrics(3);
  *(_DWORD *)(a1 + 108) = v23.right - v23.left;
  *(_DWORD *)(a1 + 112) = v23.bottom - v23.top;
  GetWindowRect(a2, &v23);
  *(_DWORD *)(a1 + 100) = v23.right - v23.left;
  *(_DWORD *)(a1 + 104) = v23.bottom - v23.top;
  if ( (unsigned int)sub_1802ACCBC(a1, a2) )
    sub_1802ACBC0(a1, a2);
  return 0LL;
}
