/*
 * XREFs of sub_1802C2828 @ 0x1802C2828
 * Callers:
 *     sub_1802C67B4 @ 0x1802C67B4 (sub_1802C67B4.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
_BOOL8 __fastcall sub_1802C2828(__int128 *a1)
{
  BOOL v2; // ebx
  __int64 v3; // rax
  __int128 v5; // [rsp+30h] [rbp-30h] BYREF
  int v6; // [rsp+40h] [rbp-20h] BYREF
  __int64 v7; // [rsp+48h] [rbp-18h] BYREF
  void *ppv; // [rsp+50h] [rbp-10h] BYREF

  v2 = 0;
  ppv = 0LL;
  if ( SHCoCreateInstance_0(0LL, &stru_180637B00, 0LL, &stru_180635688, &ppv) >= 0 )
  {
    v7 = 0LL;
    v3 = *(_QWORD *)ppv;
    v5 = *a1;
    if ( (*(int (__fastcall **)(void *, __int128 *, __int64 *))(v3 + 40))(ppv, &v5, &v7) >= 0
      && (*(int (__fastcall **)(__int64, const WCHAR *, int *))(*(_QWORD *)v7 + 152LL))(v7, L"MSPromptEachTime", &v6) >= 0
      && v6
      && (*(int (__fastcall **)(__int64, const WCHAR *, int *))(*(_QWORD *)v7 + 152LL))(v7, L"MSDoDxp", &v6) >= 0 )
    {
      v2 = v6 != 0;
    }
    sub_1800056F0(&v7);
  }
  sub_1800056F0((__int64 *)&ppv);
  return v2;
}
