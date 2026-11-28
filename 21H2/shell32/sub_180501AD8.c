/*
 * XREFs of sub_180501AD8 @ 0x180501AD8
 * Callers:
 *     sub_1804F6500 @ 0x1804F6500 (sub_1804F6500.c)
 * Callees:
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180502140 @ 0x180502140 (sub_180502140.c)
 */

__int64 __fastcall sub_180501AD8(__int64 a1, int a2, _WORD *a3)
{
  __int64 v4; // r9
  int **v5; // rcx
  __int64 result; // rax
  int *v8; // rcx
  int v9; // edx
  __int64 v10; // rax
  __int64 v11; // rcx

  v4 = a2;
  v5 = *(int ***)(a1 + 16);
  result = 2147500037LL;
  if ( !v5
    || a2 < 0
    || ((v8 = *v5) == 0LL ? (v9 = 0) : (v9 = *v8),
        (int)v4 >= v9 || (v10 = sub_180049680(v8, v4), result = sub_180502140(v10, a3, 260LL), (int)result < 0) || !*a3) )
  {
    v11 = *(_QWORD *)(a1 + 8);
    if ( v11 )
      return (*(__int64 (__fastcall **)(__int64, _WORD *, __int64, __int64))(*(_QWORD *)v11 + 32LL))(v11, a3, 260LL, v4);
  }
  return result;
}
