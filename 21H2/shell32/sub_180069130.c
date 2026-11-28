/*
 * XREFs of sub_180069130 @ 0x180069130
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180069130(__int64 a1, int *a2, int *a3)
{
  __int64 result; // rax
  int v6; // ecx
  int v7; // [rsp+20h] [rbp-18h] BYREF

  result = (*(__int64 (__fastcall **)(_QWORD, int *))(**(_QWORD **)(a1 + 64) + 96LL))(*(_QWORD *)(a1 + 64), &v7);
  if ( (int)result >= 0 )
  {
    v6 = 1342177280;
    if ( !v7 )
      v6 = 0x40000000;
    *a2 = v6;
    *a3 = v6;
  }
  return result;
}
