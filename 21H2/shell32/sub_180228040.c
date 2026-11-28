/*
 * XREFs of sub_180228040 @ 0x180228040
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180228040(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v6; // ebx
  int v8; // [rsp+20h] [rbp-28h] BYREF

  *a3 = 0LL;
  v6 = -2147467259;
  if ( *(_QWORD *)(a1 + 152)
    && (*(int (__fastcall **)(_QWORD, int *))(**(_QWORD **)(a1 + 144) + 24LL))(*(_QWORD *)(a1 + 144), &v8) >= 0
    && v8 )
  {
    return (***(unsigned int (__fastcall ****)(_QWORD, __int64, _QWORD *))(a1 + 152))(*(_QWORD *)(a1 + 152), a2, a3);
  }
  return v6;
}
