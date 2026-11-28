/*
 * XREFs of sub_180212030 @ 0x180212030
 * Callers:
 *     <none>
 * Callees:
 *     sub_18007DFF4 @ 0x18007DFF4 (sub_18007DFF4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180208230 @ 0x180208230 (sub_180208230.c)
 *     sub_180216AF0 @ 0x180216AF0 (sub_180216AF0.c)
 *     sub_18021711C @ 0x18021711C (sub_18021711C.c)
 *     sub_18045C3B8 @ 0x18045C3B8 (sub_18045C3B8.c)
 *     sub_1805380F8 @ 0x1805380F8 (sub_1805380F8.c)
 */

__int64 __fastcall sub_180212030(__int64 a1, __int64 a2, int *a3)
{
  HMENU PopupMenu; // rax
  HMENU v7; // rdi
  int v8; // ebp
  int SystemMetrics; // eax
  int v10; // eax
  int v12; // [rsp+20h] [rbp-68h]
  int v13; // [rsp+30h] [rbp-58h]
  _BYTE v14[24]; // [rsp+40h] [rbp-48h] BYREF

  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 888) + 336LL))(*(_QWORD *)(a1 + 888));
  PopupMenu = CreatePopupMenu();
  v7 = PopupMenu;
  if ( PopupMenu )
  {
    sub_18021711C(a1 - 328, a2, PopupMenu);
    v8 = GetWindowLongW(*(HWND *)(a1 + 296), -20) & 0x400000;
    if ( v8 == (GetWindowLongW(*(HWND *)(a1 + 312), -20) & 0x400000) )
    {
      SystemMetrics = GetSystemMetrics(40);
      v10 = TrackPopupMenu(v7, SystemMetrics != 0 ? 394 : 386, *a3, a3[1], 0, *(HWND *)(a1 + 312), 0LL);
    }
    else
    {
      v10 = sub_1805380F8(v7, v12, *(HWND *)(a1 + 312), v13, v8);
    }
    switch ( v10 )
    {
      case 28723:
        sub_18045C3B8(*(HWND *)(a1 + 296), (IUnknown *)(a1 - 328));
        break;
      case 28745:
        (*(void (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 888) + 288LL))(
          *(_QWORD *)(a1 + 888),
          a2,
          1LL);
        break;
      case 28746:
        sub_180208230(a1 + 72);
        break;
      case 28726:
        sub_18007DFF4(dword_180705E98, 0, 3);
        break;
      default:
        if ( v10 > 29952
          && (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD, _BYTE *))(**(_QWORD **)(a1 + 976) + 208LL))(
               *(_QWORD *)(a1 + 976),
               0LL,
               (unsigned int)(v10 - 29952),
               v14) >= 0 )
        {
          sub_180216AF0(a1 + 72, v14);
        }
        break;
    }
    DestroyMenu(v7);
  }
  return 0LL;
}
