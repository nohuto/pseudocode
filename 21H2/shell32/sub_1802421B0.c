/*
 * XREFs of sub_1802421B0 @ 0x1802421B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18024169C @ 0x18024169C (sub_18024169C.c)
 *     sub_1802417B8 @ 0x1802417B8 (sub_1802417B8.c)
 *     sub_180241CB4 @ 0x180241CB4 (sub_180241CB4.c)
 *     sub_180241D84 @ 0x180241D84 (sub_180241D84.c)
 *     sub_180243124 @ 0x180243124 (sub_180243124.c)
 *     sub_180243B5C @ 0x180243B5C (sub_180243B5C.c)
 *     sub_180243D50 @ 0x180243D50 (sub_180243D50.c)
 *     sub_1802441A8 @ 0x1802441A8 (sub_1802441A8.c)
 *     sub_180244A5C @ 0x180244A5C (sub_180244A5C.c)
 */

__int64 __fastcall sub_1802421B0(HWND hWnd, int a2, unsigned __int64 a3, HWND a4)
{
  int v4; // ebx
  unsigned __int64 v6; // r14
  LONG_PTR WindowLongPtrW; // rax
  __int64 v10; // rdi
  int v11; // esi
  int v12; // esi
  int v13; // esi
  int v15; // ebx
  int v16; // ebx
  int v17; // ebx
  int v18; // ebx
  UINT v19; // eax
  BOOL v20; // ebx
  HWND v21; // rax
  BOOL v22; // ebx
  HWND v23; // rax
  BOOL v24; // ebx
  HWND v25; // rax
  BOOL v26; // ebx
  HWND v27; // rax
  BOOL v28; // esi
  HWND v29; // rax
  HWND v30; // rax
  HWND v31; // rax
  void *v32; // rcx
  HWND DlgItem; // rax
  HWND v34; // rax
  HANDLE Thread; // rax
  WCHAR String[264]; // [rsp+30h] [rbp-248h] BYREF

  v4 = (unsigned __int16)a3;
  v6 = a3 >> 16;
  WindowLongPtrW = GetWindowLongPtrW(hWnd, 16);
  v10 = WindowLongPtrW;
  v11 = a2 - 2;
  if ( !v11 )
  {
    if ( WindowLongPtrW && *(_QWORD *)(WindowLongPtrW + 104) )
      *(_QWORD *)(WindowLongPtrW + 104) = 0LL;
    return 1LL;
  }
  v12 = v11 - 270;
  if ( v12 )
  {
    v13 = v12 - 1;
    if ( v13 )
    {
      if ( v13 != 1007 )
        return 0LL;
      sub_1802441A8(hWnd, (LPCWSTR)(WindowLongPtrW + 670), 0x7046u);
      SendDlgItemMessageW(hWnd, 28678, 0x402u, 0LL, 0LL);
      sub_1802417B8(v10, 1);
      sub_180243B5C(v10, 0LL);
      return 1LL;
    }
    if ( (_WORD)v6 == 1 )
    {
      if ( v4 == 28677 )
      {
        sub_180241D84(a4, WindowLongPtrW);
LABEL_17:
        sub_180244A5C(v10, hWnd);
      }
    }
    else
    {
      v15 = v4 - 1;
      if ( !v15 )
      {
        if ( !(_WORD)v6 && (unsigned int)ShellMessageBoxWrapW(hInstance, hWnd, 28694LL) != 2 )
        {
          DlgItem = GetDlgItem(hWnd, 2);
          SetFocus(DlgItem);
          sub_18024169C(v10);
          v34 = GetDlgItem(hWnd, 28679);
          GetWindowTextW(v34, String, 260);
          sub_180092E30((_WORD *)(v10 + 148), 260LL, (__int64)String);
          _InterlockedAdd((volatile signed __int32 *)(v10 + 8), 1u);
          Thread = CreateThread(0LL, 0LL, sub_180242680, (LPVOID)v10, 0, 0LL);
          *(_QWORD *)(v10 + 680) = Thread;
          if ( !Thread )
            sub_180243D50((LPVOID)v10);
        }
        return 1LL;
      }
      v16 = v15 - 1;
      if ( !v16 )
      {
        if ( !(_WORD)v6 )
        {
          *(_DWORD *)(WindowLongPtrW + 120) = 1;
          if ( *(_QWORD *)(WindowLongPtrW + 680) )
          {
            while ( WaitForSingleObject(*(HANDLE *)(v10 + 680), 0x2710u) == 258
                 && (unsigned int)ShellMessageBoxWrapW(hInstance, hWnd, 28692LL) == 4 )
              ;
            v32 = *(void **)(v10 + 680);
            if ( v32 )
            {
              CloseHandle(v32);
              *(_QWORD *)(v10 + 680) = 0LL;
              sub_1802417B8(v10, 0);
            }
          }
          else
          {
            EndDialog(hWnd, 2LL);
          }
        }
        return 1LL;
      }
      v17 = v16 - 28673;
      if ( !v17 )
      {
        if ( !(_WORD)v6 )
        {
          v30 = GetDlgItem(hWnd, 28677);
          sub_180241CB4(v10, v30, 4u);
          v31 = GetDlgItem(hWnd, 28680);
          SendMessageW(v31, 0x14Eu, 0LL, 0LL);
        }
        return 1LL;
      }
      v18 = v17 - 4;
      if ( v18 )
      {
        if ( v18 == 2 )
        {
          v19 = IsDlgButtonChecked(hWnd, 28681);
          *(_DWORD *)(v10 + 828) = v19;
          v20 = v19 == 0;
          v21 = GetDlgItem(hWnd, 28673);
          EnableWindow(v21, v20);
          v22 = *(_DWORD *)(v10 + 828) == 0;
          v23 = GetDlgItem(hWnd, 28677);
          EnableWindow(v23, v22);
          v24 = *(_DWORD *)(v10 + 828) == 0;
          v25 = GetDlgItem(hWnd, 28680);
          EnableWindow(v25, v24);
          v26 = *(_DWORD *)(v10 + 828) == 0;
          v27 = GetDlgItem(hWnd, 28679);
          EnableWindow(v27, v26);
          v28 = *(_DWORD *)(v10 + 828) == 0;
          v29 = GetDlgItem(hWnd, 28674);
          EnableWindow(v29, v28);
        }
        return 1LL;
      }
      if ( (_WORD)v6 == 1024 )
        goto LABEL_17;
    }
  }
  else
  {
    SetWindowLongPtrW(hWnd, 16, (LONG_PTR)a4);
    *((_QWORD *)a4 + 13) = hWnd;
    if ( (int)sub_180243124(a4, 0LL) < 0 )
    {
      EndDialog(hWnd, 0LL);
      return -1LL;
    }
  }
  return 1LL;
}
