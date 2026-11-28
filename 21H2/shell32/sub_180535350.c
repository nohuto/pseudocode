/*
 * XREFs of sub_180535350 @ 0x180535350
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180535350(_DWORD *a1, unsigned __int64 a2, __int64 a3, __int64 a4, __int64 a5, int a6)
{
  if ( a2 >= 0x10000 )
    return (*(__int64 (__fastcall **)(_DWORD *, unsigned __int64, __int64, __int64, int))(*(_QWORD *)a1 + 72LL))(
             a1,
             a2,
             a3,
             a5,
             a6);
  if ( (_DWORD)a2 && (unsigned int)a2 <= a1[209] )
  {
    a2 = (unsigned int)a1[a2 + 8];
    return (*(__int64 (__fastcall **)(_DWORD *, unsigned __int64, __int64, __int64, int))(*(_QWORD *)a1 + 72LL))(
             a1,
             a2,
             a3,
             a5,
             a6);
  }
  return 2147500037LL;
}
