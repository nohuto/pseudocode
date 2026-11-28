/*
 * XREFs of sub_180255CD0 @ 0x180255CD0
 * Callers:
 *     sub_180252AC0 @ 0x180252AC0 (sub_180252AC0.c)
 *     sub_180457F14 @ 0x180457F14 (sub_180457F14.c)
 * Callees:
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180255CD0(int *a1, unsigned int a2, __int64 a3, _QWORD *a4)
{
  int v4; // ebx
  unsigned int v9; // edi
  __int64 v10; // rax

  v4 = 0;
  *a4 = 0LL;
  v9 = -2147467259;
  if ( a1 && *a1 > 0 )
  {
    while ( 1 )
    {
      v10 = sub_180040E20((__int64)a1, v4);
      if ( a2 >= *(_DWORD *)(v10 + 8) && a2 < *(_DWORD *)(v10 + 12) )
        break;
      if ( ++v4 >= *a1 )
        return v9;
    }
    if ( *(char *)(v10 + 16) >= 0 )
      return (***(unsigned int (__fastcall ****)(_QWORD, __int64, _QWORD *))v10)(*(_QWORD *)v10, a3, a4);
  }
  return v9;
}
