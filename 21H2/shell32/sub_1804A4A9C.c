/*
 * XREFs of sub_1804A4A9C @ 0x1804A4A9C
 * Callers:
 *     sub_1804A31B0 @ 0x1804A31B0 (sub_1804A31B0.c)
 *     sub_1804A3360 @ 0x1804A3360 (sub_1804A3360.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18028A0D4 @ 0x18028A0D4 (sub_18028A0D4.c)
 *     sub_180520EC8 @ 0x180520EC8 (sub_180520EC8.c)
 */

__int64 __fastcall sub_1804A4A9C(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v4; // [rsp+30h] [rbp-30h] BYREF
  void *ppv; // [rsp+38h] [rbp-28h] BYREF
  __int64 v6; // [rsp+40h] [rbp-20h] BYREF
  int v7; // [rsp+48h] [rbp-18h] BYREF

  result = sub_180520EC8(a2);
  if ( (_DWORD)result )
  {
    result = sub_18028A0D4(a2, 0, (__int64)&stru_180651780, &v6);
    if ( (int)result >= 0 )
    {
      if ( (*(int (__fastcall **)(__int64, __int64, const IID *, __int64 *))(*(_QWORD *)v6 + 56LL))(
             v6,
             1LL,
             &stru_18061F048,
             &v4) >= 0 )
      {
        if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v4 + 56LL))(v4, &v7) >= 0
          && v7
          && SHCoCreateInstance_0(0LL, &stru_180625C50, 0LL, &stru_18066E8D8, &ppv) >= 0 )
        {
          (*(void (__fastcall **)(void *, _QWORD, __int64))(*(_QWORD *)ppv + 40LL))(ppv, 0LL, v4);
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
      }
      return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
  }
  return result;
}
