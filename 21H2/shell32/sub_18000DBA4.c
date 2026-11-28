/*
 * XREFs of sub_18000DBA4 @ 0x18000DBA4
 * Callers:
 *     sub_18000DA40 @ 0x18000DA40 (sub_18000DA40.c)
 *     sub_180311A30 @ 0x180311A30 (sub_180311A30.c)
 * Callees:
 *     sub_180077624 @ 0x180077624 (sub_180077624.c)
 *     sub_18007A58C @ 0x18007A58C (sub_18007A58C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

int __fastcall sub_18000DBA4(__int64 a1)
{
  int v2; // edx
  __int64 v3; // rdi
  int v4; // eax
  unsigned int (__fastcall *v5)(__int64, __int64); // rbx
  __int64 v6; // rax
  int v7; // eax
  int result; // eax
  int v9; // [rsp+20h] [rbp-18h] BYREF
  _DWORD v10[5]; // [rsp+24h] [rbp-14h] BYREF

  sub_180077624(*(_QWORD *)(a1 + 104), 49LL, v10);
  sub_180077624(*(_QWORD *)(a1 + 104), 50LL, &v9);
  v2 = *(_DWORD *)(a1 + 404);
  v3 = *(_QWORD *)(a1 + 104);
  v4 = v2;
  if ( !v2 )
  {
    v2 = v9;
    v4 = v10[0];
  }
  *(_DWORD *)(a1 + 384) = v2;
  *(_DWORD *)(a1 + 380) = v4;
  if ( InitOnceExecuteOnce(&InitOnce, InitFn, 0LL, 0LL)
    && v3
    && (v5 = (unsigned int (__fastcall *)(__int64, __int64))qword_180701B48,
        v6 = ((__int64 (__fastcall *)(__int64))qword_180701B28)(v3),
        v5(v6, -4LL)) )
  {
    v7 = ((__int64 (__fastcall *)(__int64))qword_180701B08)(v3);
  }
  else
  {
    sub_18007A58C(&v9, v10);
    v7 = v9;
  }
  result = MulDiv(2, v7, 96);
  *(_DWORD *)(a1 + 388) = result;
  return result;
}
