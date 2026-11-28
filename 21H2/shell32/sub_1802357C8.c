/*
 * XREFs of sub_1802357C8 @ 0x1802357C8
 * Callers:
 *     sub_18046B590 @ 0x18046B590 (sub_18046B590.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802357C8(void *a1, __int64 a2, _DWORD *a3)
{
  int v5; // ebx
  HRESULT v6; // edi
  void *ppv; // [rsp+30h] [rbp-28h] BYREF

  v5 = 0;
  *a3 = 0;
  ppv = 0LL;
  v6 = 0;
  if ( a1
    || (sub_18001757C((__int64 *)&ppv),
        v6 = SHCoCreateInstance_0(0LL, &stru_18061A9B8, 0LL, &stru_18061A9C8, &ppv),
        a1 = ppv,
        v6 >= 0) )
  {
    LOBYTE(v5) = (*(unsigned int (__fastcall **)(void *, __int64, _QWORD))(*(_QWORD *)a1 + 112LL))(a1, a2, 0LL) == 0;
    *a3 = v5;
  }
  sub_18001757C((__int64 *)&ppv);
  return (unsigned int)v6;
}
