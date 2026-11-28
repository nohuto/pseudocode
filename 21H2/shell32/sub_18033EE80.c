/*
 * XREFs of sub_18033EE80 @ 0x18033EE80
 * Callers:
 *     <none>
 * Callees:
 *     ShellExecuteExW @ 0x1800AA8C0 (ShellExecuteExW.c)
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     sub_18010EC0C @ 0x18010EC0C (sub_18010EC0C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18033EF98 @ 0x18033EF98 (sub_18033EF98.c)
 */

__int64 __fastcall sub_18033EE80(__int64 a1, const WCHAR *a2)
{
  __int64 v3; // rcx
  unsigned int MenuPosFromID_0; // ebx
  HMENU hmenu[2]; // [rsp+30h] [rbp-59h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+40h] [rbp-49h] BYREF
  __int128 v8; // [rsp+B0h] [rbp+27h]
  __int64 v9; // [rsp+C0h] [rbp+37h]

  MenuPosFromID_0 = 0;
  if ( (int)sub_18010EC0C(a1, (__int64)&stru_180623B20, hmenu) < 0 )
  {
    pExecInfo.cbSize = 112;
    memset(&pExecInfo.fMask, 0, 0x6CuLL);
    pExecInfo.lpFile = a2;
    pExecInfo.nShow = 1;
    if ( !ShellExecuteExW(&pExecInfo) )
      return (unsigned int)sub_1800B4744();
  }
  else
  {
    v8 = 0LL;
    v9 = 0LL;
    sub_18033EF98(v3, hmenu[0]);
    MenuPosFromID_0 = GetMenuPosFromID_0(hmenu[0], (UINT)a2);
    (*(void (__fastcall **)(HMENU))(*(_QWORD *)hmenu[0] + 16LL))(hmenu[0]);
  }
  return MenuPosFromID_0;
}
