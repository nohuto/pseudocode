/*
 * XREFs of sub_1800CCFC4 @ 0x1800CCFC4
 * Callers:
 *     sub_1800CCEC4 @ 0x1800CCEC4 (sub_1800CCEC4.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800CCFC4(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  __int64 result; // rax
  int v6; // [rsp+20h] [rbp-18h] BYREF
  int v7; // [rsp+24h] [rbp-14h] BYREF

  *(_QWORD *)(a1 + 24) = a2;
  *(_DWORD *)(a1 + 32) = a4;
  _InterlockedIncrement((volatile signed __int32 *)(a2 + 72));
  result = (*(__int64 (__fastcall **)(__int64, int *, int *))(*(_QWORD *)a3 + 128LL))(a3, &v6, &v7);
  if ( (int)result >= 0 )
  {
    *(_DWORD *)(a1 + 36) = v6;
    *(_DWORD *)(a1 + 40) = v7;
  }
  return result;
}
