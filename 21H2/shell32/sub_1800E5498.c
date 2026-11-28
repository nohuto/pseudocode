/*
 * XREFs of sub_1800E5498 @ 0x1800E5498
 * Callers:
 *     sub_1800E1340 @ 0x1800E1340 (sub_1800E1340.c)
 *     sub_1800E251C @ 0x1800E251C (sub_1800E251C.c)
 * Callees:
 *     sub_180049370 @ 0x180049370 (sub_180049370.c)
 *     sub_180074B58 @ 0x180074B58 (sub_180074B58.c)
 *     sub_1800E0BC4 @ 0x1800E0BC4 (sub_1800E0BC4.c)
 *     sub_1800E0C54 @ 0x1800E0C54 (sub_1800E0C54.c)
 *     sub_1800E52E0 @ 0x1800E52E0 (sub_1800E52E0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

__int64 __fastcall sub_1800E5498(__int64 a1)
{
  HWND v1; // rsi
  char v3; // bp
  int wParam; // edi
  HWND v5; // rcx
  __int64 v6; // rax
  void *v7; // rcx
  tagMSG Msg; // [rsp+30h] [rbp-48h] BYREF

  v1 = *(HWND *)(a1 + 1128);
  *(_QWORD *)(a1 + 1128) = 0LL;
  sub_180074B58((__int64)v1, (__int64)sub_1800E2500, 0LL);
  v3 = 0;
  wParam = 0;
  while ( PeekMessageW(&Msg, v1, *(_DWORD *)(a1 + 1344), *(_DWORD *)(a1 + 1344), 1u) )
  {
    if ( Msg.message == *(_DWORD *)(a1 + 1344) )
    {
      if ( Msg.wParam )
        sub_18011498C((LPVOID)Msg.wParam);
      if ( Msg.lParam )
        sub_180049370((LPVOID)Msg.lParam, (unsigned int (__fastcall *)(_QWORD, __int64))sub_1801052A0, 0LL);
    }
    else if ( Msg.message == 18 )
    {
      wParam = Msg.wParam;
      v3 = 1;
    }
  }
  sub_1800E0BC4(a1, (__int64)v1);
  if ( v3 )
    PostQuitMessage(wParam);
  v5 = *(HWND *)(a1 + 1280);
  if ( v5 )
    DestroyWindow(v5);
  v6 = *(_QWORD *)(a1 + 72);
  if ( v6 )
  {
    v7 = *(void **)(v6 + 32);
    *(_DWORD *)(v6 + 24) = 1;
    if ( v7 )
      SetEvent(v7);
    sub_1800E0C54((__int64 *)(a1 + 72));
  }
  return sub_1800E52E0((volatile signed __int32 *)a1);
}
