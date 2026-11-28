/*
 * XREFs of sub_1800317DC @ 0x1800317DC
 * Callers:
 *     sub_1800A6FE0 @ 0x1800A6FE0 (sub_1800A6FE0.c)
 * Callees:
 *     sub_1800319A4 @ 0x1800319A4 (sub_1800319A4.c)
 *     sub_1800329AC @ 0x1800329AC (sub_1800329AC.c)
 *     sub_180032C38 @ 0x180032C38 (sub_180032C38.c)
 *     sub_180083B24 @ 0x180083B24 (sub_180083B24.c)
 *     sub_180084E8C @ 0x180084E8C (sub_180084E8C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800317DC(__int64 a1)
{
  __int64 v2; // rcx
  int v3; // edi
  HWND v4; // rax
  tagGESTURECONFIG pGestureConfig; // [rsp+30h] [rbp-28h] BYREF

  v3 = sub_180032C38((void **)(a1 + 672));
  if ( v3 >= 0 )
  {
    (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 648) + 32LL))(*(_QWORD *)(a1 + 648), a1 + 224);
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 648) + 40LL))(
      *(_QWORD *)(a1 + 648),
      *(_QWORD *)(a1 + 136));
    sub_1800329AC();
    v3 = sub_1800319A4(a1);
    if ( v3 >= 0 )
      SendMessageW(*(HWND *)(a1 + 136), 0x128u, 0x10001uLL, 0LL);
    SHGetThreadRef((IUnknown **)(a1 + 216));
    SetPropW(*(HWND *)(a1 + 136), L"AllowConsentToStealFocus", HANDLE_FLAG_INHERIT);
    SetPropW(*(HWND *)(a1 + 136), L"NonRudeHWND", HANDLE_FLAG_INHERIT);
    SetPropW(*(HWND *)(a1 + 136), L"DesktopWindow", HANDLE_FLAG_INHERIT);
    (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 160) + 24LL))(*(_QWORD *)(a1 + 160), a1);
  }
  v4 = (HWND)sub_180084E8C(v2, *(_QWORD *)(a1 + 144));
  pGestureConfig.dwWant = 0;
  pGestureConfig.dwID = 3;
  pGestureConfig.dwBlock = 1;
  SetGestureConfig(v4, 0, 1u, &pGestureConfig, 0xCu);
  (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 160) + 24LL))(*(_QWORD *)(a1 + 160), a1);
  if ( !WTSRegisterSessionNotification(*(HWND *)(a1 + 136), 0) )
    SetTimer(*(HWND *)(a1 + 136), 4uLL, 0x1388u, 0LL);
  sub_180083B24(a1);
  return (unsigned int)v3;
}
