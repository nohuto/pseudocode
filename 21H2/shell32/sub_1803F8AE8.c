/*
 * XREFs of sub_1803F8AE8 @ 0x1803F8AE8
 * Callers:
 *     sub_1803F6FC0 @ 0x1803F6FC0 (sub_1803F6FC0.c)
 *     sub_1803F7E90 @ 0x1803F7E90 (sub_1803F7E90.c)
 *     sub_1803FAC50 @ 0x1803FAC50 (sub_1803FAC50.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803F7A8C @ 0x1803F7A8C (sub_1803F7A8C.c)
 */

__int64 __fastcall sub_1803F8AE8(__int64 a1, unsigned int a2)
{
  __int64 v4; // r8

  SendMessageW(*(HWND *)(a1 + 288), 0x410u, a2, 0LL);
  if ( sub_1803F7A8C(a1) >= 0 )
  {
    v4 = 2LL;
    if ( a2 == 2 )
    {
      v4 = 4LL;
    }
    else if ( a2 == 3 )
    {
      v4 = 8LL;
    }
    (*(void (__fastcall **)(_QWORD, _QWORD, __int64))(**(_QWORD **)(a1 + 272) + 80LL))(
      *(_QWORD *)(a1 + 272),
      *(_QWORD *)(*(_QWORD *)(a1 + 256) + 104LL),
      v4);
  }
  return 0LL;
}
