/*
 * XREFs of sub_18028DA6C @ 0x18028DA6C
 * Callers:
 *     sub_180103FB0 @ 0x180103FB0 (sub_180103FB0.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_1800536A0 @ 0x1800536A0 (sub_1800536A0.c)
 *     sub_180056380 @ 0x180056380 (sub_180056380.c)
 *     sub_180075B34 @ 0x180075B34 (sub_180075B34.c)
 *     sub_1800AB800 @ 0x1800AB800 (sub_1800AB800.c)
 *     sub_1800E7BA4 @ 0x1800E7BA4 (sub_1800E7BA4.c)
 *     sub_180104C98 @ 0x180104C98 (sub_180104C98.c)
 *     sub_180111B40 @ 0x180111B40 (sub_180111B40.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1802089B8 @ 0x1802089B8 (sub_1802089B8.c)
 *     sub_18028BD60 @ 0x18028BD60 (sub_18028BD60.c)
 *     sub_18028C400 @ 0x18028C400 (sub_18028C400.c)
 *     sub_18028C608 @ 0x18028C608 (sub_18028C608.c)
 *     sub_18028CD28 @ 0x18028CD28 (sub_18028CD28.c)
 *     sub_18028D348 @ 0x18028D348 (sub_18028D348.c)
 *     sub_18028E018 @ 0x18028E018 (sub_18028E018.c)
 *     sub_18028E284 @ 0x18028E284 (sub_18028E284.c)
 *     sub_18028E490 @ 0x18028E490 (sub_18028E490.c)
 *     sub_18057D308 @ 0x18057D308 (sub_18057D308.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18028DA6C(__int64 a1)
{
  bool v3; // r13
  int v4; // ebx
  int v5; // r14d
  bool v6; // r15
  void *v7; // rbx
  __int64 v8; // rdi
  __int64 v9; // r8
  HWND Window; // r12
  HWND v11; // rbx
  unsigned int v12; // ebx
  int v13; // eax
  __int64 (__fastcall *v14)(__int64); // rbx
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // rax
  __int64 v18; // rcx
  WCHAR *v19; // rdx
  char *v20; // rax
  WCHAR v21; // r9
  WCHAR *v22; // rax
  __int64 v23; // rcx
  HWND DlgItem; // rax
  BOOL v25; // r14d
  __int64 cy; // [rsp+30h] [rbp-D8h]
  HINSTANCE v27; // [rsp+48h] [rbp-C0h] BYREF
  int (__fastcall ***v28)(_QWORD, _DWORD *, __int64 *); // [rsp+50h] [rbp-B8h] BYREF
  LPARAM lParam[2]; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v30; // [rsp+68h] [rbp-A0h]
  WCHAR *v31; // [rsp+70h] [rbp-98h]
  __int64 v32; // [rsp+78h] [rbp-90h]
  int v33; // [rsp+80h] [rbp-88h]
  unsigned int v34; // [rsp+84h] [rbp-84h]
  __int64 v35; // [rsp+88h] [rbp-80h] BYREF
  _QWORD v36[40]; // [rsp+98h] [rbp-70h] BYREF
  WCHAR String[264]; // [rsp+1D8h] [rbp+D0h] BYREF
  WCHAR v38[64]; // [rsp+3E8h] [rbp+2E0h] BYREF
  WCHAR v39[264]; // [rsp+468h] [rbp+360h] BYREF

  if ( (*(_BYTE *)(a1 + 64) & 1) != 0 )
    return 1LL;
  GetDlgItemTextW(*(HWND *)(a1 + 16), 12298, String, 260);
  PathRemoveBlanksW(String);
  SHExpandEnvironmentStringsW(String, v39, 260LL);
  v3 = 0;
  v4 = -510;
  LODWORD(v27) = -510;
  if ( (*(_BYTE *)(a1 + 56) & 0x40) != 0 )
  {
    if ( !IsDlgButtonChecked(*(HWND *)(a1 + 16), 12307) )
    {
      v4 = -511;
      LODWORD(v27) = -511;
    }
  }
  else if ( (*(_DWORD *)(a1 + 56) & 0x100) != 0 && GetKeyState(16) < 0 )
  {
    v3 = GetKeyState(17) < 0;
  }
  v5 = -2147467259;
  sub_18028D348(&v35, a1 + 96);
  v6 = v4 == -511;
  v7 = 0LL;
  v28 = 0LL;
  v8 = v35;
  if ( v35 )
  {
    sub_180111B40((void **)&v28, 0LL);
    sub_1800AB800(v8 + 48, &v28);
    v7 = v28;
  }
  sub_1800E7BA4((__int64)v36, (__int64)"Execute");
  v36[0] = off_1805D9090;
  LOBYTE(v9) = v6;
  sub_18028E284(v36, v7, v9);
  if ( v7 )
    CoTaskMemFree(v7);
  if ( (unsigned int)sub_18028E018(*(_QWORD *)(a1 + 16), v39) )
  {
    GetWindowTextW(*(HWND *)(a1 + 16), v38, 64);
    SetWindowPos(*(HWND *)(a1 + 16), 0LL, 0, 0, 0, 0, 0x97u);
    Window = GetWindow(*(HWND *)(a1 + 16), 4u);
    if ( Window )
    {
      v11 = *(HWND *)(a1 + 16);
      if ( GetForegroundWindow() == v11 )
      {
        SetActiveWindow(Window);
        v11 = *(HWND *)(a1 + 16);
      }
    }
    else
    {
      Window = *(HWND *)(a1 + 16);
      v11 = Window;
    }
    SetPropW(v11, L"AllowConsentToStealFocus", HANDLE_FLAG_INHERIT);
    v12 = (*(_DWORD *)(a1 + 56) & 4 | 0xE0u) >> 2;
    if ( (*(_DWORD *)(a1 + 56) & 0x30) == 0x10 && IsDlgButtonChecked(*(HWND *)(a1 + 16), 12306) == 1 )
      v12 |= 4u;
    if ( v3 )
      v12 |= 0x40u;
    LODWORD(v30) = (_DWORD)v27;
    lParam[0] = *(_QWORD *)(a1 + 16);
    lParam[1] = 0LL;
    v31 = v39;
    v32 = *(_QWORD *)(a1 + 32);
    v33 = 1;
    v34 = v12;
    v13 = SendMessageW(Window, 0x4Eu, 0LL, (LPARAM)lParam);
    if ( v13 )
    {
      if ( v13 == 1 )
        v5 = 0;
    }
    else if ( (_DWORD)v27 == -511 )
    {
      v5 = -2147418113;
    }
    else
    {
      v28 = 0LL;
      LODWORD(v27) = 0;
      sub_18001757C((__int64 *)&v28);
      sub_18028C400(&v28, (int *)&v27);
      sub_1802089B8((__int64 *)&v27, v8, v28);
      v5 = sub_18028BD60(v27, Window, v39, *(_QWORD *)(a1 + 32), 1, cy, v12);
      sub_18001757C((__int64 *)&v27);
      sub_18001757C((__int64 *)&v28);
    }
    RemovePropW(*(HWND *)(a1 + 16), L"AllowConsentToStealFocus");
  }
  else
  {
    v5 = -2147023784;
  }
  if ( v5 < 0 )
  {
    SetWindowPos(*(HWND *)(a1 + 16), 0LL, 0, 0, 0, 0, 0x47u);
    if ( !SetForegroundWindow(*(HWND *)(a1 + 16)) )
    {
      v28 = 0LL;
      sub_1800536A0(v23, (HANDLE *)&v28, 0, 0x12Cu, 0x40u, 0);
      SetForegroundWindow(*(HWND *)(a1 + 16));
    }
    DlgItem = GetDlgItem(*(HWND *)(a1 + 16), 12298);
    SetFocus(DlgItem);
  }
  else
  {
    v14 = sub_180104C98();
    if ( v14 )
    {
      v15 = 262LL;
      v16 = (__int64)String;
      do
      {
        if ( !*(_WORD *)v16 )
          break;
        v16 += 2LL;
        --v15;
      }
      while ( v15 );
      if ( v15 )
        v17 = 262 - v15;
      else
        v17 = 0LL;
      if ( v15 )
      {
        v18 = 262 - v17;
        v19 = &String[v17];
        if ( 262 != v17 )
        {
          v16 = 2147483646LL;
          v20 = (char *)((char *)L"\\1" - (char *)v19);
          do
          {
            if ( !v16 )
              break;
            v21 = *(WCHAR *)((char *)v19 + (_QWORD)v20);
            if ( !v21 )
              break;
            *v19++ = v21;
            --v16;
            --v18;
          }
          while ( v18 );
        }
        v22 = v19 - 1;
        if ( v18 )
          v22 = v19;
        *v22 = 0;
      }
      sub_18057D308(v14, String, v16);
      sub_180075B34((__int64)v14);
    }
  }
  sub_18028E490(v36, (unsigned int)v5);
  v25 = v5 >= 0;
  v36[0] = off_1805D9090;
  sub_18028CD28(v36);
  sub_18028C608((__int64)v36);
  if ( v8 )
    sub_180056380(v8);
  return v25;
}
