/*
 * XREFs of sub_18024F070 @ 0x18024F070
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18024F070(__int64 a1, __int64 a2, WCHAR *a3, int a4, __int64 a5, __int64 a6)
{
  const CHAR *v6; // rdi
  int v9; // ebx

  v6 = (const CHAR *)(a1 + 24);
  v9 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64, __int64, __int64))(**(_QWORD **)(a1 + 16) + 24LL))(
         *(_QWORD *)(a1 + 16),
         a2,
         a1 + 24,
         260LL,
         a5,
         a6);
  if ( v9 >= 0 )
    SHAnsiToUnicode(v6, a3, a4);
  return (unsigned int)v9;
}
