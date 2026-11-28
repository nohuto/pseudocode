/*
 * XREFs of sub_180311900 @ 0x180311900
 * Callers:
 *     sub_1801580B0 @ 0x1801580B0 (sub_1801580B0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180312C74 @ 0x180312C74 (sub_180312C74.c)
 */

__int64 __fastcall sub_180311900(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // rcx
  int v4[4]; // [rsp+30h] [rbp-238h] BYREF
  _BYTE v5[528]; // [rsp+40h] [rbp-228h] BYREF

  result = 2147500037LL;
  if ( *(_QWORD *)(a1 + 16) )
  {
    result = sub_180312C74(a1 - 64);
    if ( (int)result >= 0 )
    {
      v3 = *(_QWORD *)(a1 + 304);
      v4[0] = 260;
      result = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _BYTE *, int *))(*(_QWORD *)v3 + 96LL))(
                 v3,
                 0LL,
                 1LL,
                 v5,
                 v4);
      if ( (int)result >= 0 )
        return (*(__int64 (__fastcall **)(_QWORD, _BYTE *))(**(_QWORD **)(a1 + 16) + 72LL))(*(_QWORD *)(a1 + 16), v5);
    }
  }
  return result;
}
