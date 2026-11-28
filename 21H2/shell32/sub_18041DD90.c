/*
 * XREFs of sub_18041DD90 @ 0x18041DD90
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18042008C @ 0x18042008C (sub_18042008C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18041DD90(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, __int64 a5)
{
  HRESULT v9; // ebx
  char v11; // [rsp+28h] [rbp-60h]
  LPVOID ppv; // [rsp+40h] [rbp-48h] BYREF

  v11 = 0;
  v9 = sub_18042008C(a1, a2, 7LL, 0LL, 0, v11, 0);
  if ( v9 >= 0 )
  {
    ppv = 0LL;
    sub_18001757C((__int64 *)&ppv);
    v9 = CoCreateInstance(&stru_180678268, 0LL, 1u, &stru_18066A780, &ppv);
    if ( v9 < 0
      || (v9 = (*(__int64 (__fastcall **)(LPVOID, __int64, __int64, _QWORD, __int64))(*(_QWORD *)ppv + 56LL))(
                 ppv,
                 a2,
                 a3,
                 a4,
                 a5),
          v9 < 0)
      || (v9 = (*(__int64 (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 104LL))(ppv), v9 < 0)
      || (v9 = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 120LL))(ppv, 0LL), v9 < 0) )
    {
      (*(void (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)a1 + 40LL))(a1, 0LL, a2);
    }
    sub_18001757C((__int64 *)&ppv);
  }
  return (unsigned int)v9;
}
