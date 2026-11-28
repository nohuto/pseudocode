/*
 * XREFs of sub_18003150C @ 0x18003150C
 * Callers:
 *     sub_1800A6FE0 @ 0x1800A6FE0 (sub_1800A6FE0.c)
 * Callees:
 *     sub_180031680 @ 0x180031680 (sub_180031680.c)
 *     sub_180032D68 @ 0x180032D68 (sub_180032D68.c)
 *     sub_180032DB4 @ 0x180032DB4 (sub_180032DB4.c)
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18003150C(__int64 a1)
{
  HWND v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // rcx

  sub_180031680(a1);
  RemovePropW(*(HWND *)(a1 + 136), L"AllowConsentToStealFocus");
  RemovePropW(*(HWND *)(a1 + 136), L"DesktopWindow");
  RemovePropW(*(HWND *)(a1 + 136), L"NonRudeHWND");
  WTSUnRegisterSessionNotification(*(HWND *)(a1 + 136));
  v2 = *(HWND *)(a1 + 240);
  if ( v2 )
  {
    RevokeDragDrop(v2);
    DestroyWindow(*(HWND *)(a1 + 240));
  }
  v3 = *(_QWORD *)(a1 + 432);
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64, void *, _QWORD, __int64))(*(_QWORD *)v3 + 32LL))(v3, &unk_18061B8A8, 0LL, 1LL);
    sub_180034C40(a1 + 432);
  }
  (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 160) + 24LL))(*(_QWORD *)(a1 + 160), 0LL);
  if ( *(_DWORD *)(a1 + 184) )
    RevokeDragDrop(*(HWND *)(a1 + 136));
  sub_180034C18(a1 + 176);
  v4 = *(_QWORD *)(a1 + 152);
  if ( v4 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v4 + 56LL))(v4, 0LL);
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 152) + 80LL))(*(_QWORD *)(a1 + 152));
    sub_180034C18(a1 + 152);
  }
  if ( *(_QWORD *)(a1 + 424) )
  {
    sub_180032DB4();
    sub_180032D68(*(_QWORD *)(a1 + 424));
  }
  v5 = *(_QWORD *)(a1 + 656);
  *(_QWORD *)(a1 + 656) = 0LL;
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  return 0LL;
}
