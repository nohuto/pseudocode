/*
 * XREFs of sub_180288720 @ 0x180288720
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802860F0 @ 0x1802860F0 (sub_1802860F0.c)
 */

__int64 __fastcall sub_180288720(__int64 a1, __int64 a2, unsigned int a3, _DWORD *a4)
{
  _DWORD *v4; // rsi
  int v7; // ebx
  int v9; // [rsp+30h] [rbp-38h] BYREF

  *a4 = 2;
  v4 = (_DWORD *)(a1 - 16);
  v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD, int *))(*(_QWORD *)(a1 - 16) + 88LL))(
         a1 - 16,
         *(_QWORD *)(a1 - 8),
         a2,
         a3,
         &v9);
  if ( v7 >= 0 && (unsigned int)sub_1802860F0(v4, a2) != 1 )
    *a4 = v9;
  return (unsigned int)v7;
}
