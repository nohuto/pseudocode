/*
 * XREFs of sub_18033EF98 @ 0x18033EF98
 * Callers:
 *     sub_18033EC40 @ 0x18033EC40 (sub_18033EC40.c)
 *     sub_18033EE80 @ 0x18033EE80 (sub_18033EE80.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18053EDE8 @ 0x18053EDE8 (sub_18053EDE8.c)
 */

__int64 __fastcall sub_18033EF98(__int64 a1, int (__fastcall ***a2)(_QWORD, void *, __int64 *))
{
  HWND hWnd; // [rsp+20h] [rbp-28h] BYREF
  __int64 v5; // [rsp+28h] [rbp-20h] BYREF

  if ( (**a2)(a2, &unk_180652B30, &v5) >= 0 )
  {
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v5 + 328LL))(v5, 1LL);
    if ( (int)sub_18053EDE8(a2, &hWnd) >= 0 && IsIconic(hWnd) )
      ShowWindow(hWnd, 9);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return 0LL;
}
