/*
 * XREFs of sub_1805875C4 @ 0x1805875C4
 * Callers:
 *     sub_180587518 @ 0x180587518 (sub_180587518.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1805875C4(__int64 *a1, int a2)
{
  __int64 v2; // rax
  __int64 result; // rax
  __int64 v5; // rax
  int v6[6]; // [rsp+30h] [rbp-18h] BYREF
  char v7; // [rsp+50h] [rbp+8h] BYREF
  int v8; // [rsp+58h] [rbp+10h] BYREF
  __int64 v9; // [rsp+60h] [rbp+18h] BYREF

  v8 = a2;
  v2 = *a1;
  v9 = 0LL;
  v6[0] = 180;
  result = (*(__int64 (__fastcall **)(__int64 *, _QWORD, __int64, __int64 *))(v2 + 40))(a1, 0LL, 1LL, &v9);
  if ( (int)result >= 0 )
  {
    v5 = *a1;
    v8 = 0;
    result = (*(__int64 (__fastcall **)(__int64 *, char *, __int64, int *))(v5 + 24))(a1, &v7, 4LL, &v8);
    if ( (int)result < 0 )
      goto LABEL_6;
    if ( v8 == 4 )
      return result;
    if ( v8 )
      result = (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD, _QWORD))(*a1 + 40))(a1, v9, 0LL, 0LL);
    else
LABEL_6:
      result = 0LL;
    if ( (int)result >= 0 )
      return (*(__int64 (__fastcall **)(__int64 *, int *, __int64))(*a1 + 32))(a1, v6, 4LL);
  }
  return result;
}
