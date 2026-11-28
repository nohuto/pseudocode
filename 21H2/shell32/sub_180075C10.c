/*
 * XREFs of sub_180075C10 @ 0x180075C10
 * Callers:
 *     <none>
 * Callees:
 *     sub_180031F00 @ 0x180031F00 (sub_180031F00.c)
 *     sub_180066E18 @ 0x180066E18 (sub_180066E18.c)
 *     sub_180068D20 @ 0x180068D20 (sub_180068D20.c)
 *     sub_180069A00 @ 0x180069A00 (sub_180069A00.c)
 *     sub_18006B44C @ 0x18006B44C (sub_18006B44C.c)
 *     sub_18006B754 @ 0x18006B754 (sub_18006B754.c)
 *     sub_180076184 @ 0x180076184 (sub_180076184.c)
 *     sub_180076200 @ 0x180076200 (sub_180076200.c)
 *     sub_180076EC0 @ 0x180076EC0 (sub_180076EC0.c)
 *     sub_18007A4D0 @ 0x18007A4D0 (sub_18007A4D0.c)
 *     sub_18007B190 @ 0x18007B190 (sub_18007B190.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180075C10(
        __int64 a1,
        HWND a2,
        IUnknown *a3,
        __int64 (__fastcall ***a4)(_QWORD, const IID *, _QWORD *))
{
  __int64 v4; // rbp
  _QWORD *v6; // rbx
  int v9; // r14d
  __int64 v10; // r8
  int v11; // r9d
  DWORD v12; // ebx
  int v13; // edx
  int v14; // r8d
  int v15; // ecx
  int v16; // edi
  __int64 v17; // rax
  _QWORD *v18; // r15
  int v19; // edx
  unsigned int v20; // ebx
  __int64 v21; // r8
  const WCHAR *v22; // rdx
  __int64 v23; // rdi
  void (__fastcall *v24)(__int64, _QWORD); // rbx
  void *v25; // rax
  unsigned int v26; // eax
  LRESULT v27; // rax
  LRESULT v28; // rax
  LRESULT v30; // rax
  HWND hWnd; // [rsp+60h] [rbp-68h] BYREF
  _DWORD v32[4]; // [rsp+68h] [rbp-60h] BYREF

  v4 = a1 - 72;
  v6 = (_QWORD *)(a1 - 72 + 1048);
  v9 = (**a4)(a4, &stru_180622568, v6);
  if ( v9 >= 0 )
    v9 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)*v6 + 304LL))(
           *v6,
           (v4 + 80) & -(__int64)(v4 != 0),
           v4 + 1056);
  if ( v9 >= 0 )
  {
    *(_QWORD *)(a1 + 792) = a2;
    IUnknown_Set((IUnknown **)(a1 + 80), a3);
    v10 = *(_QWORD *)(a1 + 1064);
    *(_QWORD *)(v10 + 16) = *(_QWORD *)(a1 + 792);
    IUnknown_Set(
      (IUnknown **)(v10 + 32),
      (IUnknown *)((a1 + 56) & ((unsigned __int128)-(__int128)(unsigned __int64)v4 >> 64)));
    sub_180076200(a1 + 8, 16LL);
    v11 = *(_DWORD *)(a1 + 960);
    v12 = 0;
    v13 = ((v11 & 0x20) != 0 ? 10752 : 520) | 0x100;
    if ( (v11 & 1) == 0 )
      v13 = (*(_DWORD *)(a1 + 960) & 0x20) != 0 ? 10752 : 520;
    v14 = v13 | 4;
    if ( (v11 & 0x40) == 0 )
      v14 = v13;
    v15 = v14 | 0x800;
    if ( (v11 & 0x800) == 0 )
      v15 = v14;
    v16 = v15 | 0x2000;
    if ( (v11 & 0x400) == 0 )
      v16 = v15;
    if ( (GetWindowLongW(a2, -20) & 0x400000) != 0 && *(int *)(a1 + 960) >= 0 )
      v12 = 0x2000;
    v9 = -2147467259;
    v17 = sub_180076EC0(
            v12,
            L"SysListView32",
            L"FolderView",
            v16 | 0x46001040u,
            0,
            0,
            0,
            0,
            a2,
            (HMENU)1,
            hInstance,
            0LL);
    *(_QWORD *)(a1 + 800) = v17;
    if ( v17
      && (sub_18007A4D0(v17, a1 + 836, 0LL),
          v18 = (_QWORD *)(a1 + 840),
          (unsigned int)SendMessageW(*(HWND *)(a1 + 800), 0x10BDu, (WPARAM)&wParam, a1 + 840)) )
    {
      v9 = 0;
      (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v18 + 896LL))(
        *v18,
        (a1 - 56) & ((unsigned __int128)-(__int128)(unsigned __int64)v4 >> 64));
      (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v18 + 1128LL))(
        *v18,
        (a1 - 48) & ((unsigned __int128)-(__int128)(unsigned __int64)v4 >> 64));
      v19 = *(_DWORD *)(a1 + 960);
      if ( (v19 & 0x20) != 0 )
      {
        v20 = 75514896;
        if ( (unsigned int)GetSystemMetrics(80) > 1 )
          v20 = 75523088;
        if ( !sub_18006B44C() )
          v20 |= 0x10000u;
        v19 = *(_DWORD *)(a1 + 960);
      }
      else
      {
        v20 = -1006550000;
        if ( (v19 & 0x1000000) == 0 )
          v20 = -972995568;
      }
      v21 = v20 | 0x1000000;
      if ( (v19 & 0x20) != 0 )
        v21 = v20;
      (*(void (__fastcall **)(_QWORD, __int64, __int64, _QWORD))(*(_QWORD *)*v18 + 648LL))(*v18, 0xFFFFFFFFLL, v21, 0LL);
      (*(void (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)*v18 + 208LL))(*v18, 1LL, 1LL);
      SendMessageW(*(HWND *)(a1 + 800), 0x2009u, (WPARAM)a2, 0LL);
      v22 = L"Desktop";
      if ( (*(_BYTE *)(a1 + 960) & 0x20) == 0 )
        v22 = L"Explorer";
      SetWindowTheme(*(HWND *)(a1 + 800), v22, 0LL);
      if ( (*(_BYTE *)(a1 + 960) & 0x20) == 0 )
        SendMessageW(*(HWND *)(a1 + 800), 0x200Cu, 1uLL, 0LL);
      v23 = *(_QWORD *)(a1 + 976);
      v24 = *(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v23 + 184LL);
      v25 = (void *)SendMessageW(*(HWND *)(a1 + 800), 0x31u, 0LL, 0LL);
      v26 = sub_180066E18(v25);
      v24(v23, v26);
      if ( (*(int (__fastcall **)(_QWORD, _DWORD *))(*(_QWORD *)*v18 + 1120LL))(*v18, v32) >= 0 )
        (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 976) + 200LL))(
          *(_QWORD *)(a1 + 976),
          (unsigned int)(v32[0] + v32[2]));
      if ( (*(int (__fastcall **)(_QWORD, HWND *))(*(_QWORD *)*v18 + 672LL))(*v18, &hWnd) >= 0 )
        sub_180068D20(hWnd);
      *(_DWORD *)(a1 + 960) = 0;
      sub_180076200(a1 + 8, 915LL);
      sub_180031F00(v4);
      sub_180069A00(v4);
      sub_180076184(a2, sub_1800C0440, 0LL, v4);
      sub_180076184(*(_QWORD *)(a1 + 800), &sub_1800BEE30, 0LL, v4);
      v27 = SendMessageW(*(HWND *)(a1 + 800), 0x101Fu, 0LL, 0LL);
      api_ms_win_shlwapi_ie_l1_1_0_165(v27, 4294967280LL, 0x10000LL, 0x10000LL);
      v28 = SendMessageW(*(HWND *)(a1 + 800), 0x101Fu, 0LL, 0LL);
      if ( v28 )
        sub_180076184(v28, sub_180045600, 0LL, v4);
      if ( *(_DWORD *)(a1 + 964) != 4 && (*(_BYTE *)(a1 + 960) & 0x20) == 0 )
      {
        v30 = SendMessageW(*(HWND *)(a1 + 800), 0x101Fu, 0LL, 0LL);
        api_ms_win_shlwapi_ie_l1_1_0_165(v30, 4294967280LL, 2048LL, 2048LL);
        sub_18007B190(v4);
      }
    }
    else
    {
      sub_18006B754(v4);
    }
  }
  return (unsigned int)v9;
}
