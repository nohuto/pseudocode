/*
 * XREFs of sub_1803F794C @ 0x1803F794C
 * Callers:
 *     sub_1803F7E90 @ 0x1803F7E90 (sub_1803F7E90.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803F5E74 @ 0x1803F5E74 (sub_1803F5E74.c)
 *     sub_1803F7A8C @ 0x1803F7A8C (sub_1803F7A8C.c)
 */

__int64 __fastcall sub_1803F794C(__int64 a1)
{
  HWND v2; // rax
  int v3; // ebx
  HWND LastActivePopup; // rax
  HWND v5; // rcx
  __int64 v6; // rax
  int v7; // edx
  HICON IconW; // rbx
  bool v9; // zf
  __int64 result; // rax

  v2 = (HWND)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 328) + 360LL))(*(_QWORD *)(a1 + 328));
  SetFocus(v2);
  v3 = 5;
  LastActivePopup = GetLastActivePopup(*(HWND *)(a1 + 280));
  v5 = *(HWND *)(a1 + 280);
  if ( LastActivePopup != v5 )
    v3 = 4;
  ShowWindow(v5, v3);
  v6 = *(_QWORD *)(a1 + 256);
  v7 = 0;
  *(_DWORD *)(a1 + 384) = 1;
  if ( *(_DWORD *)(v6 + 176) )
    v7 = *(_DWORD *)(v6 + 172);
  sub_1803F5E74((DirectUI::Element *)a1, v7);
  IconW = LoadIconW(hInstance, (LPCWSTR)0x4170);
  SendMessageW(*(HWND *)(a1 + 280), 0x80u, 0LL, (LPARAM)IconW);
  SendMessageW(*(HWND *)(a1 + 280), 0x80u, 1uLL, (LPARAM)IconW);
  v9 = *(_DWORD *)(a1 + 388) == 0;
  result = *(_QWORD *)(a1 + 328);
  *(_QWORD *)(a1 + 360) = result;
  if ( !v9 )
  {
    result = sub_1803F7A8C(a1);
    if ( (int)result >= 0 )
      return (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**(_QWORD **)(a1 + 272) + 80LL))(
               *(_QWORD *)(a1 + 272),
               *(_QWORD *)(a1 + 280),
               1LL);
  }
  return result;
}
