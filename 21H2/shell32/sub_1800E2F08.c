/*
 * XREFs of sub_1800E2F08 @ 0x1800E2F08
 * Callers:
 *     sub_1800E27E8 @ 0x1800E27E8 (sub_1800E27E8.c)
 *     sub_1800E2A50 @ 0x1800E2A50 (sub_1800E2A50.c)
 * Callees:
 *     sub_180054DC0 @ 0x180054DC0 (sub_180054DC0.c)
 *     sub_1800AF960 @ 0x1800AF960 (sub_1800AF960.c)
 *     sub_1800E3064 @ 0x1800E3064 (sub_1800E3064.c)
 *     sub_1800E3AA8 @ 0x1800E3AA8 (sub_1800E3AA8.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

int __fastcall sub_1800E2F08(__int64 a1)
{
  OLECHAR *v2; // rcx
  UINT WindowTextLengthW; // esi
  UINT v4; // r14d
  bool v5; // bp
  UINT v6; // eax
  _WORD **v7; // rdi
  WCHAR *v8; // rdx
  _WORD *v9; // rax
  OLECHAR *v10; // rcx
  _WORD *v11; // rcx
  char v12; // r9
  __int64 v13; // r8
  WPARAM wParam; // [rsp+20h] [rbp-38h] BYREF

  sub_1800E3064();
  WindowTextLengthW = GetWindowTextLengthW(*(HWND *)(a1 + 1128));
  v4 = WindowTextLengthW;
  v5 = 0;
  wParam = 0LL;
  if ( *(_QWORD *)(a1 + 1376) )
  {
    SendMessageW(*(HWND *)(a1 + 1128), 0xB0u, (WPARAM)&wParam, (LPARAM)&wParam + 4);
    if ( (_DWORD)wParam != HIDWORD(wParam) )
      v5 = HIDWORD(wParam) == WindowTextLengthW;
    v2 = *(OLECHAR **)(a1 + 1384);
    if ( v2 )
      v6 = SysStringLen(v2);
    else
      v6 = 0;
    v4 = v6 + WindowTextLengthW;
  }
  v7 = (_WORD **)(a1 + 1152);
  v8 = *(WCHAR **)(a1 + 1152);
  if ( v8 )
  {
    if ( *(_DWORD *)(a1 + 1160) <= v4 + 1 )
    {
      sub_1800E3AA8(a1 + 1152, 0LL);
      v8 = *(WCHAR **)(a1 + 1152);
      *(_DWORD *)(a1 + 1160) = 0;
    }
    if ( v8 )
      goto LABEL_11;
  }
  *(_DWORD *)(a1 + 1160) = v4 + 1042;
  LODWORD(v9) = sub_180054DC0((__int64)v2, 64, v4 + 1042, (_QWORD *)(a1 + 1152));
  v8 = *(WCHAR **)(a1 + 1152);
  if ( v8 )
  {
LABEL_11:
    LODWORD(v9) = GetWindowTextW(*(HWND *)(a1 + 1128), v8, WindowTextLengthW + 1);
    if ( !(_DWORD)v9 )
    {
      v9 = *v7;
      **v7 = 0;
    }
    v10 = *(OLECHAR **)(a1 + 1384);
    if ( v10 )
    {
      LODWORD(v9) = SysStringLen(v10);
      if ( (_DWORD)v9 )
      {
        if ( v5 )
        {
          (*v7)[(int)wParam] = 0;
          WindowTextLengthW = wParam;
        }
        v11 = *(_WORD **)(a1 + 1384);
        v12 = 0;
        if ( *v11 == 32 && (!WindowTextLengthW || (*v7)[WindowTextLengthW - 1] == 32) )
          v12 = 1;
        v13 = (__int64)(v11 + 1);
        if ( !v12 )
          v13 = *(_QWORD *)(a1 + 1384);
        LODWORD(v9) = sub_1800AF960(*v7, *(unsigned int *)(a1 + 1160), v13);
      }
    }
  }
  else
  {
    *(_DWORD *)(a1 + 1160) = 0;
  }
  return (int)v9;
}
