/*
 * XREFs of sub_18001D3C4 @ 0x18001D3C4
 * Callers:
 *     sub_18001D3B0 @ 0x18001D3B0 (sub_18001D3B0.c)
 *     sub_1804E1BE0 @ 0x1804E1BE0 (sub_1804E1BE0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18020E100 @ 0x18020E100 (sub_18020E100.c)
 */

__int64 __fastcall sub_18001D3C4(__int64 a1, __int64 a2, unsigned __int8 a3, _DWORD *a4)
{
  __int64 result; // rax
  int v5; // esi
  unsigned int v8; // esi
  int v9; // [rsp+30h] [rbp-18h] BYREF
  int v10; // [rsp+34h] [rbp-14h] BYREF

  result = 0LL;
  v5 = a3;
  *a4 = 1;
  if ( a1 )
  {
    result = sub_18020E100(a1, &v9);
    if ( (int)result >= 0 )
    {
      if ( v9 )
      {
        v8 = (v5 ^ 1) + 1;
        result = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, int *))(*(_QWORD *)a1 + 48LL))(a1, 1LL, v8, &v10);
        if ( (int)result >= 0 && v10 == v8 )
          *a4 = 0;
      }
    }
  }
  return result;
}
