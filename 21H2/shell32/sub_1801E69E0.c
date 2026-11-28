/*
 * XREFs of sub_1801E69E0 @ 0x1801E69E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18006A938 @ 0x18006A938 (sub_18006A938.c)
 *     sub_180076184 @ 0x180076184 (sub_180076184.c)
 *     sub_180076EC0 @ 0x180076EC0 (sub_180076EC0.c)
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801E62BC @ 0x1801E62BC (sub_1801E62BC.c)
 */

HWND __fastcall sub_1801E69E0(__int64 a1, __int64 a2, int *a3)
{
  int v5; // eax
  HWND v6; // rax
  LPARAM v7; // r9
  UINT v8; // edx
  HWND v9; // rax
  HWND *v10; // rdi
  __int64 v11; // rcx
  HWND v12; // rdx
  _BYTE v14[16]; // [rsp+60h] [rbp-28h] BYREF

  if ( (qword_180705B40 & 0x20000) != 0 )
    sub_180085790(a1, &stru_18064A3F0, (__int64)a3, 1u, (PEVENT_DATA_DESCRIPTOR)v14);
  v5 = *(_DWORD *)(a1 + 136);
  if ( v5 >= 0 )
  {
    if ( v5 <= 1 )
    {
      v9 = sub_180076EC0(
             0,
             L"SysDateTimePick32",
             0LL,
             0x5000002Cu,
             *a3,
             a3[1],
             a3[2] - *a3,
             a3[3] - a3[1],
             *(HWND *)(a1 + 112),
             (HMENU)0x100,
             hInstance,
             0LL);
      *(_QWORD *)(a1 + 120) = v9;
      if ( v9 )
      {
        api_ms_win_shlwapi_ie_l1_1_0_165(v9, 4294967276LL, 512LL, 0LL);
        SetWindowPos(*(HWND *)(a1 + 120), 0LL, 0, 0, 0, 0, 0x37u);
        v7 = 464LL;
        v8 = 4107;
        goto LABEL_10;
      }
    }
    else if ( v5 == 2 )
    {
      v6 = sub_180076EC0(
             0,
             L"SysMonthCal32",
             0LL,
             0x508001D2u,
             *a3,
             a3[1],
             a3[2] - *a3,
             a3[3] - a3[1],
             *(HWND *)(a1 + 112),
             (HMENU)0x100,
             hInstance,
             0LL);
      *(_QWORD *)(a1 + 120) = v6;
      if ( v6 )
      {
        SendMessageW(v6, 0x1004u, 0xFFFFFFFuLL, 0LL);
        SendMessageW(*(HWND *)(a1 + 120), 0x101Eu, 1uLL, 0LL);
        v7 = 0LL;
        v8 = 7;
LABEL_10:
        SendMessageW(*(HWND *)(a1 + 120), v8, 0LL, v7);
      }
    }
  }
  v10 = (HWND *)(a1 + 120);
  v11 = *(_QWORD *)(a1 + 120);
  if ( v11 && !(unsigned int)sub_180076184(v11, (__int64)sub_1801E6670, 256LL, a1) )
    sub_18006A938((HWND *)(a1 + 120));
  v12 = *v10;
  if ( *v10 )
  {
    *(_DWORD *)(a1 + 368) = 1;
    sub_1801E62BC(a1, v12);
  }
  if ( (qword_180705B40 & 0x20000) != 0 )
    sub_180085790(v11, &stru_18064A370, (__int64)a3, 1u, (PEVENT_DATA_DESCRIPTOR)v14);
  return *v10;
}
