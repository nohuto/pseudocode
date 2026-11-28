/*
 * XREFs of sub_180047A30 @ 0x180047A30
 * Callers:
 *     sub_180046BB0 @ 0x180046BB0 (sub_180046BB0.c)
 *     sub_18006B340 @ 0x18006B340 (sub_18006B340.c)
 *     sub_180219DE8 @ 0x180219DE8 (sub_180219DE8.c)
 *     sub_1803C1EA0 @ 0x1803C1EA0 (sub_1803C1EA0.c)
 *     sub_18049A124 @ 0x18049A124 (sub_18049A124.c)
 * Callees:
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_180047A30(int *a1, unsigned int (__fastcall *a2)(__int64, __int64), __int64 a3)
{
  int i; // ebx
  __int64 v7; // rax

  if ( a1 )
  {
    if ( a2 )
    {
      for ( i = 0; i < *a1; ++i )
      {
        v7 = sub_180040E20((__int64)a1, i);
        if ( !a2(v7, a3) )
          break;
      }
    }
  }
}
