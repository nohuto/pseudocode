/*
 * XREFs of sub_1800F8AE4 @ 0x1800F8AE4
 * Callers:
 *     sub_1800F5A88 @ 0x1800F5A88 (sub_1800F5A88.c)
 *     sub_1803DAE80 @ 0x1803DAE80 (sub_1803DAE80.c)
 * Callees:
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800F8AE4(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int (__fastcall *a4)(_QWORD, __int64, __int64),
        __int64 a5)
{
  LPVOID v5; // rcx
  int v7; // edi
  unsigned int v8; // ebx
  __int64 v9; // rax

  v5 = qword_180704CC0;
  if ( qword_180704CC0 )
    v7 = *(_DWORD *)qword_180704CC0;
  else
    v7 = 0;
  v8 = 0;
  if ( v7 <= 0 )
    return 0xFFFFFFFFLL;
  while ( 1 )
  {
    v9 = sub_180040E20((__int64)v5, v8);
    if ( !a4(0LL, v9, a5) )
      break;
    if ( (int)++v8 >= v7 )
      return 0xFFFFFFFFLL;
    v5 = qword_180704CC0;
  }
  return v8;
}
