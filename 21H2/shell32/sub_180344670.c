/*
 * XREFs of sub_180344670 @ 0x180344670
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180344670(__int64 a1, __int64 a2, __int64 a3, int *a4)
{
  int v4; // ebx
  __int64 result; // rax
  int v7; // ecx
  int v8; // [rsp+20h] [rbp-18h] BYREF

  v4 = 0;
  v8 = 0;
  result = 0LL;
  if ( !a2 )
    goto LABEL_5;
  result = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 56LL))(a2, &v8);
  v7 = v8;
  if ( (int)result < 0 )
    v7 = 0;
  if ( !v7 )
LABEL_5:
    v4 = 2;
  *a4 = v4;
  return result;
}
