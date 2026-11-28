/*
 * XREFs of sub_1800E27E8 @ 0x1800E27E8
 * Callers:
 *     sub_1800E251C @ 0x1800E251C (sub_1800E251C.c)
 * Callees:
 *     sub_1800750D8 @ 0x1800750D8 (sub_1800750D8.c)
 *     sub_1800E0B54 @ 0x1800E0B54 (sub_1800E0B54.c)
 *     sub_1800E2400 @ 0x1800E2400 (sub_1800E2400.c)
 *     sub_1800E2A50 @ 0x1800E2A50 (sub_1800E2A50.c)
 *     sub_1800E2F08 @ 0x1800E2F08 (sub_1800E2F08.c)
 *     sub_1800E3744 @ 0x1800E3744 (sub_1800E3744.c)
 *     sub_1800E3888 @ 0x1800E3888 (sub_1800E3888.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _alloca_probe @ 0x180153BD0 (_alloca_probe.c)
 *     sub_1803CFBE0 @ 0x1803CFBE0 (sub_1803CFBE0.c)
 *     sub_1803D04B0 @ 0x1803D04B0 (sub_1803D04B0.c)
 *     sub_1803D05E4 @ 0x1803D05E4 (sub_1803D05E4.c)
 *     sub_1803D0C38 @ 0x1803D0C38 (sub_1803D0C38.c)
 *     sub_1803D1058 @ 0x1803D1058 (sub_1803D1058.c)
 */

__int64 __fastcall sub_1800E27E8(__int64 a1, unsigned __int64 a2)
{
  __int64 v2; // rax
  WPARAM v3; // rbx
  HWND v6; // rcx
  unsigned int v7; // ebx
  HWND v8; // rcx
  HWND v9; // rcx
  int v10; // eax
  HWND v11; // rcx
  int v12; // esi
  HWND v13; // rcx
  LPARAM v14; // r9
  UINT v15; // edx
  int v16; // eax
  HWND v17; // rcx
  WPARAM v18; // r8
  __int64 v19; // rdx
  WPARAM v20; // r8
  __int64 v21; // rcx
  int v22; // eax
  HWND v23; // rcx
  int v24; // eax
  int v25; // eax
  HWND v26; // rcx
  HWND v27; // rcx
  unsigned int v28; // ebx
  HWND v29; // rcx
  SHORT KeyState; // ax
  __int64 v31; // rax
  HWND v32; // rcx
  HWND v33; // rcx
  const WCHAR *v34; // rcx
  WPARAM wParam[2]; // [rsp+30h] [rbp-D0h] BYREF
  LPARAM lParam; // [rsp+40h] [rbp-C0h] BYREF
  int v37; // [rsp+4Ch] [rbp-B4h]
  int v38; // [rsp+50h] [rbp-B0h]
  char v39[4176]; // [rsp+A0h] [rbp-60h] BYREF

  v2 = *(_QWORD *)(a1 + 72);
  v3 = a2;
  if ( v2 && *(_DWORD *)(v2 + 24) || a2 > 0x28 )
    return 1LL;
  if ( (_DWORD)a2 == 8 )
  {
    if ( GetKeyState(17) < 0 )
    {
      v33 = *(HWND *)(a1 + 1128);
      wParam[0] = 0xFFFFFFFF00000000uLL;
      SendMessageW(v33, 0xB0u, (WPARAM)wParam, (LPARAM)wParam + 4);
      if ( LODWORD(wParam[0]) != HIDWORD(wParam[0]) )
        return 0LL;
      sub_1800E2F08(a1);
      v34 = *(const WCHAR **)(a1 + 1152);
      if ( v34 )
      {
        v25 = sub_1803CFBE0(v34);
        v26 = *(HWND *)(a1 + 1128);
        LODWORD(wParam[0]) = v25;
        SendMessageW(v26, 0xB1u, v25, SHIDWORD(wParam[0]));
        v13 = *(HWND *)(a1 + 1128);
        v14 = (LPARAM)&pszStart;
        v15 = 194;
        goto LABEL_54;
      }
    }
    return 1LL;
  }
  if ( (_DWORD)a2 == 13 )
  {
    if ( GetKeyState(17) < 0 )
    {
      sub_1800E2F08(a1);
      KeyState = GetKeyState(16);
      v31 = sub_1803D0C38(a1, KeyState < 0);
      sub_1803D1058(a1, v31);
    }
    else
    {
      *(_DWORD *)(a1 + 1120) = 0;
      if ( !*(_BYTE *)(a1 + 1392) )
        SendMessageW(*(HWND *)(a1 + 1128), 0xB1u, 0LL, -1LL);
    }
    sub_1800E0B54(a1);
    v6 = *(HWND *)(a1 + 1288);
    if ( v6 )
    {
      v7 = SendMessageW(v6, 0x100Cu, 0xFFFFFFFFFFFFFFFFuLL, 2LL);
      if ( v7 != -1 )
      {
        v32 = *(HWND *)(a1 + 1280);
        if ( v32 )
        {
          if ( IsWindowVisible(v32) )
          {
            sub_1800E2400(a1, v7, v39, 2084, 0);
            SendMessageW(*(HWND *)(a1 + 1128), *(_DWORD *)(a1 + 1352), 0LL, (LPARAM)v39);
          }
        }
      }
    }
    sub_1800E3888(a1);
    v8 = *(HWND *)(a1 + 1136);
    if ( v8 )
      SendMessageW(v8, 0x14Fu, 0LL, 0LL);
    return 1LL;
  }
  if ( (_DWORD)a2 != 27 )
  {
    if ( (_DWORD)a2 != 33 )
    {
      if ( (_DWORD)a2 == 34 )
        goto LABEL_22;
      if ( (unsigned int)a2 <= 0x22 )
        return 1LL;
      if ( (unsigned int)a2 <= 0x24 )
      {
        *(_DWORD *)(a1 + 1120) = 0;
        return 1LL;
      }
      if ( (_DWORD)a2 != 38 )
      {
        if ( (_DWORD)a2 != 40 )
          return 1LL;
LABEL_22:
        if ( (*(_BYTE *)(a1 + 1120) & 4) != 0 || (unsigned int)sub_1800750D8(a1) )
          return 1LL;
        v9 = *(HWND *)(a1 + 1280);
        if ( v9 && IsWindowVisible(v9) )
        {
          if ( *(_QWORD *)(a1 + 1200) )
          {
            v10 = SendMessageW(*(HWND *)(a1 + 1288), 0x100Cu, 0xFFFFFFFFFFFFFFFFuLL, 2LL);
            v11 = *(HWND *)(a1 + 1288);
            v12 = v10;
            if ( v10 == -1 )
            {
              v38 = 15;
              v37 = 3;
              SendMessageW(v11, 0x102Bu, 0LL, (LPARAM)&lParam);
              v13 = *(HWND *)(a1 + 1288);
              v14 = 0LL;
              v15 = 4115;
LABEL_54:
              v20 = 0LL;
              goto LABEL_55;
            }
            v16 = SendMessageW(v11, 0x1004u, 0LL, 0LL);
            v17 = *(HWND *)(a1 + 1288);
            if ( v12 == v16 - 1 )
            {
              v18 = v12;
LABEL_33:
              v37 = 0;
              v38 = 15;
              SendMessageW(v17, 0x102Bu, v18, (LPARAM)&lParam);
              v19 = *(_QWORD *)(a1 + 1152);
              if ( v19 )
                sub_1803D1058(a1, v19);
              v13 = *(HWND *)(a1 + 1128);
              v14 = 2084LL;
              v20 = 2084LL;
              v15 = 177;
              goto LABEL_55;
            }
            goto LABEL_36;
          }
          return 0LL;
        }
        if ( (*(_BYTE *)(a1 + 1256) & 0x21) != 0x21 )
        {
          if ( !(unsigned int)sub_1800E3744(a1) )
            return 1LL;
          v22 = sub_1803D04B0(v21, 0LL);
          return !v22;
        }
        goto LABEL_53;
      }
    }
    if ( (*(_BYTE *)(a1 + 1120) & 4) != 0 || (unsigned int)sub_1800750D8(a1) )
      return 1LL;
    v23 = *(HWND *)(a1 + 1280);
    if ( v23 && IsWindowVisible(v23) )
    {
      v24 = SendMessageW(*(HWND *)(a1 + 1288), 0x100Cu, 0xFFFFFFFFFFFFFFFFuLL, 2LL);
      v17 = *(HWND *)(a1 + 1288);
      if ( !v24 )
      {
        v18 = 0LL;
        goto LABEL_33;
      }
      if ( v24 == -1 )
      {
        v38 = 15;
        v37 = 3;
        v3 = (int)(SendMessageW(v17, 0x1004u, 0LL, 0LL) - 1);
        SendMessageW(*(HWND *)(a1 + 1288), 0x102Bu, v3, (LPARAM)&lParam);
        v15 = 4115;
        goto LABEL_37;
      }
LABEL_36:
      SendMessageW(v17, 0x100u, v3, 0LL);
      v15 = 257;
LABEL_37:
      v13 = *(HWND *)(a1 + 1288);
      v20 = v3;
      v14 = 0LL;
LABEL_55:
      SendMessageW(v13, v15, v20, v14);
      return 0LL;
    }
    if ( (*(_BYTE *)(a1 + 1256) & 0x21) != 0x21 )
    {
      if ( !(unsigned int)sub_1800E3744(a1) )
        return 1LL;
      v22 = sub_1803D05E4();
      return !v22;
    }
LABEL_53:
    sub_1800E2A50(a1, 0LL);
    return 0LL;
  }
  v27 = *(HWND *)(a1 + 1280);
  if ( !v27 || (v28 = 0, !IsWindowVisible(v27)) )
    v28 = 1;
  sub_1800E0B54(a1);
  sub_1800E3888(a1);
  v29 = *(HWND *)(a1 + 1136);
  if ( v29 )
    SendMessageW(v29, 0x14Fu, 0LL, 0LL);
  return v28;
}
