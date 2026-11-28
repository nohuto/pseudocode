/*
 * XREFs of sub_1800131C0 @ 0x1800131C0
 * Callers:
 *     sub_180013150 @ 0x180013150 (sub_180013150.c)
 * Callees:
 *     sub_1800132A4 @ 0x1800132A4 (sub_1800132A4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800131C0(__int64 a1, __int64 a2, _QWORD *a3)
{
  HRESULT v6; // ebx
  void *ppv; // [rsp+30h] [rbp-38h] BYREF

  *a3 = 0LL;
  v6 = SHCoCreateInstance_0(0LL, &pclsid, 0LL, &stru_1806184C8, &ppv);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)ppv + 24LL))(ppv, (a1 + 8) & -(__int64)(a1 != 0));
    if ( v6 >= 0 )
    {
      v6 = sub_1800132A4(ppv, a1 + 48, (a1 + 8) & -(__int64)(a1 != 0));
      if ( v6 >= 0 )
        v6 = (**(__int64 (__fastcall ***)(void *, __int64, _QWORD *))ppv)(ppv, a2, a3);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v6;
}
