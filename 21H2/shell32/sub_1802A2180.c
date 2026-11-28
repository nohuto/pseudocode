/*
 * XREFs of sub_1802A2180 @ 0x1802A2180
 * Callers:
 *     sub_18008C020 @ 0x18008C020 (sub_18008C020.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801DDB74 @ 0x1801DDB74 (sub_1801DDB74.c)
 *     sub_1802A0044 @ 0x1802A0044 (sub_1802A0044.c)
 *     sub_1802A2AF0 @ 0x1802A2AF0 (sub_1802A2AF0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802A2180(__int64 a1, unsigned int a2)
{
  __int64 result; // rax
  __int64 v5; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+28h] [rbp-20h]
  __int64 v7; // [rsp+30h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  if ( a2 == -1 )
  {
    sub_1801DDB74(
      (int)retaddr,
      4523,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\scnotify.cpp");
    __debugbreak();
  }
  KillTimer(*(HWND *)(a1 + 24), a2);
  v5 = a1 + 64;
  v6 = 0LL;
  while ( 1 )
  {
    result = sub_1802A2AF0(&v5);
    if ( !(_DWORD)result )
      break;
    v7 = 0LL;
    if ( (int)sub_1802A0044((__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(v6 + 8), &v7) >= 0
      && (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v7 + 96LL))(v7) == a2 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 120LL))(v7);
    }
    sub_18001757C(&v7);
  }
  return result;
}
