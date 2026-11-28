/*
 * XREFs of sub_1803F98BC @ 0x1803F98BC
 * Callers:
 *     sub_1803FAD90 @ 0x1803FAD90 (sub_1803FAD90.c)
 * Callees:
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     sub_18010AD10 @ 0x18010AD10 (sub_18010AD10.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_1803F3E0C @ 0x1803F3E0C (sub_1803F3E0C.c)
 *     sub_1803F4EA0 @ 0x1803F4EA0 (sub_1803F4EA0.c)
 *     sub_1803F6064 @ 0x1803F6064 (sub_1803F6064.c)
 */

__int64 __fastcall sub_1803F98BC(__int64 a1, __int64 a2, __int64 a3)
{
  HWND v4; // rcx
  unsigned int v5; // edi
  LPARAM *v6; // rsi
  _DWORD *v7; // r14
  __int64 v8; // rcx
  __int64 v9; // r8
  tagMSG Msg; // [rsp+30h] [rbp-50h] BYREF
  _BYTE v12[16]; // [rsp+60h] [rbp-20h] BYREF

  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(a1, &stru_18064A650, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v12);
  v4 = *(HWND *)(a1 + 104);
  if ( v4 )
  {
    SendMessageW(v4, 0x800Bu, 0LL, 0LL);
    SendMessageW(*(HWND *)(a1 + 104), 0x800Eu, *(unsigned int *)(a1 + 304), *(int *)(a1 + 308));
    if ( !*(_DWORD *)(a1 + 176) )
    {
      v5 = 0;
      v6 = (LPARAM *)(a1 + 208);
      v7 = (_DWORD *)(a1 + 248);
      do
        sub_1803F6064(a1, v5++, *v6++, *v7++);
      while ( v5 <= 4 );
      PostMessageW(*(HWND *)(a1 + 104), 0x8004u, 0LL, 0LL);
    }
    SetTimer(*(HWND *)(a1 + 104), 1uLL, 0x64u, 0LL);
    while ( GetMessageW(&Msg, 0LL, 0, 0) )
    {
      if ( !IsDialogMessageW(*(HWND *)(a1 + 104), &Msg) )
      {
        TranslateMessage(&Msg);
        DispatchMessageW(&Msg);
      }
    }
    while ( PeekMessageW(&Msg, *(HWND *)(a1 + 104), 0x8005u, 0x8005u, 1u) )
    {
      if ( Msg.lParam )
        sub_1803F3E0C((void **)Msg.lParam);
    }
    while ( PeekMessageW(&Msg, *(HWND *)(a1 + 104), 0x8002u, 0x8002u, 1u) )
      sub_18011498C((LPVOID)Msg.lParam);
  }
  if ( *(int *)(a1 + 88) >= 0 )
  {
    if ( *(int *)(a1 + 92) >= 0 )
      UnInitThread(v4);
    sub_18010AD10();
  }
  sub_1803F4EA0(a1);
  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(v8, &stru_18064B680, v9, 1u, (PEVENT_DATA_DESCRIPTOR)v12);
  return 0LL;
}
