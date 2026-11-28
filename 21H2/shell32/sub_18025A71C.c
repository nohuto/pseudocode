/*
 * XREFs of sub_18025A71C @ 0x18025A71C
 * Callers:
 *     sub_18025D168 @ 0x18025D168 (sub_18025D168.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180225E94 @ 0x180225E94 (sub_180225E94.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18025A71C(__int64 a1, _QWORD *a2)
{
  int v3; // ebx
  __int64 v4; // rax
  _QWORD *v5; // rax
  __int128 v7; // [rsp+30h] [rbp-39h] BYREF
  __int64 v8; // [rsp+40h] [rbp-29h]
  __int128 v9; // [rsp+50h] [rbp-19h] BYREF
  __int64 v10; // [rsp+60h] [rbp-9h]
  __int128 v11; // [rsp+70h] [rbp+7h] BYREF
  __int64 v12; // [rsp+80h] [rbp+17h]
  __int128 v13; // [rsp+90h] [rbp+27h] BYREF
  __int64 v14; // [rsp+A0h] [rbp+37h]
  _QWORD *v15; // [rsp+B0h] [rbp+47h] BYREF

  *a2 = 0LL;
  v15 = 0LL;
  sub_18001757C((__int64 *)&v15);
  v3 = sub_180225E94(
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
         L"TaskScheduler",
         &stru_1806539A0,
         (LPVOID *)&v15);
  if ( v3 >= 0 )
  {
    v4 = *v15;
    v7 = xmmword_1806539C0;
    v8 = 0LL;
    v9 = xmmword_1806539C0;
    v10 = 0LL;
    v11 = xmmword_1806539C0;
    v12 = 0LL;
    v13 = xmmword_1806539C0;
    v14 = 0LL;
    v3 = (*(__int64 (__fastcall **)(_QWORD *, __int128 *, __int128 *, __int128 *, __int128 *))(v4 + 80))(
           v15,
           &v13,
           &v11,
           &v9,
           &v7);
    if ( v3 >= 0 )
    {
      v5 = v15;
      v15 = 0LL;
      *a2 = v5;
    }
  }
  sub_18001757C((__int64 *)&v15);
  return (unsigned int)v3;
}
