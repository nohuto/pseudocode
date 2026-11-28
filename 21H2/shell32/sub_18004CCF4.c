/*
 * XREFs of sub_18004CCF4 @ 0x18004CCF4
 * Callers:
 *     sub_180046018 @ 0x180046018 (sub_180046018.c)
 *     sub_18004CCAC @ 0x18004CCAC (sub_18004CCAC.c)
 *     sub_18008F520 @ 0x18008F520 (sub_18008F520.c)
 *     sub_180094660 @ 0x180094660 (sub_180094660.c)
 *     sub_180094B08 @ 0x180094B08 (sub_180094B08.c)
 *     sub_180224CF8 @ 0x180224CF8 (sub_180224CF8.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

_BOOL8 __fastcall sub_18004CCF4(__int64 a1, __int64 a2, int a3)
{
  unsigned int v3; // edi
  __int64 (__fastcall **v4)(); // rbx
  BOOL v8; // r9d

  v3 = 0;
  v4 = &off_1805D40F8;
  v8 = 1;
  do
  {
    if ( !v8 )
      break;
    if ( (a3 & (_DWORD)v4[1]) != 0 )
      v8 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))*v4)(a1, a2, *((unsigned int *)v4 - 2)) == 0;
    ++v3;
    v4 += 3;
  }
  while ( v3 < 9 );
  return v8;
}
