/*
 * XREFs of sub_1801F5D80 @ 0x1801F5D80
 * Callers:
 *     sub_1801F5DF4 @ 0x1801F5DF4 (sub_1801F5DF4.c)
 * Callees:
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1801F5D80(__int64 a1, int a2, int a3, _QWORD *a4)
{
  unsigned int v6; // ebx
  __int64 *v7; // rax
  __int64 v8; // r8

  *a4 = 0LL;
  v6 = -2147467259;
  v7 = (__int64 *)sub_180049680(*(int **)(a1 + 792), a2 - 1LL);
  if ( v7 )
  {
    v8 = *v7;
    if ( a3 )
      return (unsigned int)(*(__int64 (__fastcall **)(__int64 *, _QWORD *))(v8 + 32))(v7, a4);
    else
      return (unsigned int)(*(__int64 (__fastcall **)(__int64 *, _QWORD *))(v8 + 40))(v7, a4);
  }
  return v6;
}
