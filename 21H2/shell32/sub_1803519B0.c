/*
 * XREFs of sub_1803519B0 @ 0x1803519B0
 * Callers:
 *     sub_180350470 @ 0x180350470 (sub_180350470.c)
 * Callees:
 *     sub_180043CB0 @ 0x180043CB0 (sub_180043CB0.c)
 *     sub_18004C7D0 @ 0x18004C7D0 (sub_18004C7D0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803519B0(__int64 a1, unsigned int a2, __int64 a3)
{
  int v6; // ebx
  int v8; // [rsp+20h] [rbp-28h] BYREF

  v8 = 0;
  v6 = sub_180043CB0(*(_QWORD *)(a1 + 24), a2, &v8);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**(_QWORD **)(a1 + 16) + 64LL))(
           *(_QWORD *)(a1 + 16),
           a2,
           a3);
    if ( v6 < 0 )
      sub_18004C7D0(*(int **)(a1 + 24), a2);
  }
  return (unsigned int)v6;
}
