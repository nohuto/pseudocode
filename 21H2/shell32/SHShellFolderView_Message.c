/*
 * XREFs of SHShellFolderView_Message @ 0x1802C80E0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802C7C60 @ 0x1802C7C60 (sub_1802C7C60.c)
 *     sub_1802C7D1C @ 0x1802C7D1C (sub_1802C7D1C.c)
 */

// local variable allocation has failed, the output may be wrong!
LRESULT __stdcall SHShellFolderView_Message(HWND hwndMain, UINT uMsg, LPARAM lParam)
{
  LRESULT v5; // rbx
  __int64 v7; // [rsp+20h] [rbp-18h] BYREF

  v5 = 0LL;
  if ( (int)sub_1802C7C60(hwndMain, *(__int64 *)&uMsg, &v7) >= 0 )
  {
    v5 = sub_1802C7D1C(v7, uMsg, (_QWORD *)lParam);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return v5;
}
