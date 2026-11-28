/*
 * XREFs of sub_1803F5460 @ 0x1803F5460
 * Callers:
 *     sub_1803F54C0 @ 0x1803F54C0 (sub_1803F54C0.c)
 *     sub_1803F5C60 @ 0x1803F5C60 (sub_1803F5C60.c)
 *     sub_1803F5F08 @ 0x1803F5F08 (sub_1803F5F08.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803F5460(__int64 a1)
{
  unsigned int v2; // ebx

  v2 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 72) + 24LL))(*(_QWORD *)(a1 + 72));
  if ( !v2 )
    PostMessageW(*(HWND *)(a1 + 96), 0x8007u, 0LL, 0LL);
  return v2;
}
