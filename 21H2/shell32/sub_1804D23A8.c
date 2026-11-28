/*
 * XREFs of sub_1804D23A8 @ 0x1804D23A8
 * Callers:
 *     sub_1800A6FE0 @ 0x1800A6FE0 (sub_1800A6FE0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804D23A8(__int64 a1, int a2, int a3)
{
  __int64 v4; // rcx

  if ( a2 == 1112 )
  {
    if ( a3 )
    {
      SendMessageW(*(HWND *)(a1 + 136), 0x128u, 0x10002uLL, 0LL);
      v4 = *(_QWORD *)(a1 + 152);
      if ( v4 )
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v4 + 56LL))(v4, 2LL);
    }
  }
  return 0LL;
}
