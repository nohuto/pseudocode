/*
 * XREFs of sub_180034CCC @ 0x180034CCC
 * Callers:
 *     sub_1800CB020 @ 0x1800CB020 (sub_1800CB020.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180034DA8 @ 0x180034DA8 (sub_180034DA8.c)
 *     sub_1800351D0 @ 0x1800351D0 (sub_1800351D0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180034CCC(__int64 a1, __int64 a2)
{
  HRESULT v3; // ebx
  int v5; // [rsp+30h] [rbp-28h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-20h] BYREF

  v3 = sub_180034DA8(dword_180700760, &v5, &stru_1806178C0, a2);
  if ( v3 == 1 )
  {
    ppv = 0LL;
    sub_18001757C((__int64 *)&ppv);
    v3 = CoCreateInstance(&stru_1806178D0, 0LL, 1u, &stru_1806178C0, &ppv);
    if ( v3 >= 0 )
    {
      if ( v5 )
        sub_1800351D0(dword_180700760, ppv);
      v3 = (**(__int64 (__fastcall ***)(LPVOID, const IID *, __int64))ppv)(ppv, &stru_1806178C0, a2);
    }
    sub_18001757C((__int64 *)&ppv);
  }
  return (unsigned int)v3;
}
