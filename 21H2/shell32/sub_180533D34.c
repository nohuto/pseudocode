/*
 * XREFs of sub_180533D34 @ 0x180533D34
 * Callers:
 *     sub_180533DD0 @ 0x180533DD0 (sub_180533DD0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180482514 @ 0x180482514 (sub_180482514.c)
 */

__int64 __fastcall sub_180533D34(__int64 (__fastcall ***a1)(_QWORD, void *, __int64 *), __int64 a2, _QWORD *a3)
{
  int v5; // ebx
  __int64 v7; // [rsp+38h] [rbp+10h] BYREF

  v7 = a2;
  *a3 = 0LL;
  v5 = PROPSYS_408(0LL, 0LL, &stru_180618118, &v7);
  if ( v5 >= 0 )
  {
    v5 = sub_180482514(a1, v7);
    if ( v5 >= 0 )
      v5 = (**(__int64 (__fastcall ***)(__int64, const IID *, _QWORD *))v7)(v7, &stru_180618118, a3);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v5;
}
