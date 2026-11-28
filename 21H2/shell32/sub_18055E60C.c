/*
 * XREFs of sub_18055E60C @ 0x18055E60C
 * Callers:
 *     sub_18055F7D4 @ 0x18055F7D4 (sub_18055F7D4.c)
 * Callees:
 *     sub_18004D8D0 @ 0x18004D8D0 (sub_18004D8D0.c)
 *     sub_18004E270 @ 0x18004E270 (sub_18004E270.c)
 *     sub_18004F594 @ 0x18004F594 (sub_18004F594.c)
 *     sub_18004F66C @ 0x18004F66C (sub_18004F66C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18055DB60 @ 0x18055DB60 (sub_18055DB60.c)
 *     sub_18055F308 @ 0x18055F308 (sub_18055F308.c)
 *     sub_18055F628 @ 0x18055F628 (sub_18055F628.c)
 */

__int64 __fastcall sub_18055E60C(__int64 a1, int a2)
{
  int v2; // eax
  unsigned int v3; // eax
  _DWORD *v5; // rbx
  HWND Focus; // rax
  DWORD WindowThreadProcessId; // ebx
  HWND v8; // rax
  void *v9; // rcx
  HCURSOR Cursor; // rax
  HCURSOR v11; // rcx
  __int64 v12; // rdx
  HWND v13; // rbx
  __int64 v14; // rcx
  LPVOID v15; // rax
  void *v17; // [rsp+20h] [rbp-28h] BYREF
  HWND hWnd; // [rsp+28h] [rbp-20h] BYREF

  v2 = *(_DWORD *)(a1 + 336);
  *(_DWORD *)(a1 + 156) = -1;
  *(_QWORD *)(a1 + 168) = 0LL;
  v3 = v2 & 0xFF7FFFED | 0x800002;
  *(_DWORD *)(a1 + 336) = v3;
  if ( (v3 & 1) != 0 )
  {
    if ( a2 )
      sub_18055F308(a1, 1LL);
    *(_QWORD *)(*(_QWORD *)(a1 + 272) + 64LL) = a1;
    v5 = sub_18004E270();
    sub_18004F594((__int64)v5, a1, 1);
    if ( *(_QWORD *)(*(_QWORD *)(a1 + 272) + 64LL) == *((_QWORD *)v5 + 69) )
      v5[130] |= 0x10u;
    Focus = GetFocus();
    WindowThreadProcessId = GetWindowThreadProcessId(Focus, 0LL);
    if ( WindowThreadProcessId != GetCurrentThreadId()
      && (int)sub_18004D8D0(a1 + 48, &SID_STopLevelBrowser, &stru_18061E378, &v17) >= 0 )
    {
      (*(void (__fastcall **)(void *, HWND *))(*(_QWORD *)v17 + 24LL))(v17, &hWnd);
      v8 = SetFocus(hWnd);
      v9 = v17;
      *(_QWORD *)(a1 + 168) = v8;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 16LL))(v9);
    }
    Cursor = GetCursor();
    v11 = hCursor;
    *(_QWORD *)(a1 + 296) = Cursor;
    SetCursor(v11);
    HideCaret(0LL);
  }
  sub_18055F628(a1, (a1 + 96) & ((unsigned __int128)-(__int128)(unsigned __int64)a1 >> 64), 1LL);
  v12 = *(_QWORD *)(a1 + 216);
  if ( v12 )
  {
    v13 = *(HWND *)(v12 + 16);
    if ( (*(_DWORD *)(a1 + 336) & 0x10000) == 0 && *(_DWORD *)(a1 + 148) == -1 )
    {
      sub_18004F66C(a1, v12);
      SendMessageW(v13, 0x448u, 0LL, 0LL);
      NotifyWinEvent(0x8005u, *(HWND *)(*(_QWORD *)(a1 + 216) + 16LL), -4, -2147483647);
    }
    SendMessageW(v13, 0x449u, 1uLL, 0LL);
    NotifyWinEvent((*(_DWORD *)(a1 + 336) & 0x10000 | 0x20000u) >> 15, v13, -4, 0);
  }
  v14 = *(_QWORD *)(a1 + 224);
  if ( v14 )
    SendMessageW(*(HWND *)(v14 + 16), 0x449u, 1uLL, 0LL);
  if ( *(_QWORD *)(a1 + 272) )
  {
    v15 = sub_18004E270();
    sub_18055DB60((__int64)v15, *(_QWORD *)(*(_QWORD *)(a1 + 272) + 64LL), a1, *(IUnknown **)(a1 + 8));
  }
  return 0LL;
}
