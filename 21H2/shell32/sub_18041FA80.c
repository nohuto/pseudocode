/*
 * XREFs of sub_18041FA80 @ 0x18041FA80
 * Callers:
 *     sub_18041DED0 @ 0x18041DED0 (sub_18041DED0.c)
 *     sub_18041E7A0 @ 0x18041E7A0 (sub_18041E7A0.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18041E1CC @ 0x18041E1CC (sub_18041E1CC.c)
 *     sub_18042008C @ 0x18042008C (sub_18042008C.c)
 *     sub_180577FA4 @ 0x180577FA4 (sub_180577FA4.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18041FA80(__int64 a1, const WCHAR *a2, unsigned __int8 a3)
{
  int v3; // esi
  int v5; // ebx
  HRESULT v6; // eax
  char v8; // [rsp+28h] [rbp-48h]
  LPVOID ppv; // [rsp+40h] [rbp-30h] BYREF
  char *v10; // [rsp+48h] [rbp-28h] BYREF
  __int64 v11; // [rsp+50h] [rbp-20h]
  __int64 v12; // [rsp+58h] [rbp-18h]

  v3 = a3;
  v8 = 0;
  v5 = sub_18042008C(a1, a2, 0LL, 0LL, 0, v8, a3);
  ppv = 0LL;
  sub_18001757C((__int64 *)&ppv);
  v6 = CoCreateInstance(&stru_180678268, 0LL, 1u, &stru_18066A780, &ppv);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(LPVOID, const WCHAR *, _QWORD))(*(_QWORD *)ppv + 32LL))(ppv, a2, v3 ^ 1u);
    if ( v6 >= 0 )
      v6 = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 120LL))(ppv, 0LL);
  }
  if ( v5 >= 0 )
    v5 = v6;
  v10 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  sub_180055200((__int64)&v10);
  v11 = -1LL;
  v12 = -1LL;
  if ( sub_18041E1CC(a2, &v10) >= 0 )
    sub_180577FA4(v10);
  sub_180055200((__int64)&v10);
  sub_18001757C((__int64 *)&ppv);
  return (unsigned int)v5;
}
