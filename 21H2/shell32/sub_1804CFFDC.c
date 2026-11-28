/*
 * XREFs of sub_1804CFFDC @ 0x1804CFFDC
 * Callers:
 *     sub_1804D0900 @ 0x1804D0900 (sub_1804D0900.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804D0758 @ 0x1804D0758 (sub_1804D0758.c)
 *     sub_1804D078C @ 0x1804D078C (sub_1804D078C.c)
 */

void __fastcall sub_1804CFFDC(__int64 a1)
{
  HWND v2; // rcx
  tagRECT Rect; // [rsp+30h] [rbp-28h] BYREF

  if ( *(_QWORD *)(a1 + 112) && (int)sub_1804D0758(a1) >= 0 )
  {
    v2 = *(HWND *)(a1 + 32);
    Rect = 0LL;
    if ( GetClientRect(v2, &Rect) )
    {
      MoveWindow(*(HWND *)(a1 + 48), 0, 0, Rect.right - Rect.left, Rect.bottom - Rect.top, 0);
      (*(void (__fastcall **)(_QWORD, tagRECT *))(**(_QWORD **)(a1 + 112) + 32LL))(*(_QWORD *)(a1 + 112), &Rect);
    }
    sub_1804D078C(a1);
  }
}
