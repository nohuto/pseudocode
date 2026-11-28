/*
 * XREFs of sub_1801DE72C @ 0x1801DE72C
 * Callers:
 *     sub_1801DEA0F @ 0x1801DEA0F (sub_1801DEA0F.c)
 *     sub_1801DF121 @ 0x1801DF121 (sub_1801DF121.c)
 *     sub_1801DF1D3 @ 0x1801DF1D3 (sub_1801DF1D3.c)
 *     sub_1801DF203 @ 0x1801DF203 (sub_1801DF203.c)
 *     sub_1801DF360 @ 0x1801DF360 (sub_1801DF360.c)
 *     sub_1801DF396 @ 0x1801DF396 (sub_1801DF396.c)
 *     sub_1801DF3CC @ 0x1801DF3CC (sub_1801DF3CC.c)
 *     sub_1801DF4E3 @ 0x1801DF4E3 (sub_1801DF4E3.c)
 *     sub_1801DF519 @ 0x1801DF519 (sub_1801DF519.c)
 *     sub_1801DF54F @ 0x1801DF54F (sub_1801DF54F.c)
 *     sub_1801DF585 @ 0x1801DF585 (sub_1801DF585.c)
 * Callees:
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_1801DE72C(__int64 a1, char *a2, __int64 a3)
{
  __int64 v5; // rax

  if ( a2 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
    sub_180093F10(a2, a3, (const char *)L"std::exception: %hs", v5);
  }
}
