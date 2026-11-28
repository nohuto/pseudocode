/*
 * XREFs of sub_1803FD874 @ 0x1803FD874
 * Callers:
 *     sub_1803FBC4C @ 0x1803FBC4C (sub_1803FBC4C.c)
 * Callees:
 *     sub_18001C714 @ 0x18001C714 (sub_18001C714.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803FD924 @ 0x1803FD924 (sub_1803FD924.c)
 */

__int64 __fastcall sub_1803FD874(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx

  sub_1803FD924(a1);
  *(_QWORD *)a1 = &off_1805E6058;
  *(_DWORD *)(a1 + 16) = *(_DWORD *)a2;
  *(_DWORD *)(a1 + 20) = *(_DWORD *)(a2 + 4);
  *(_DWORD *)(a1 + 24) = *(_DWORD *)(a2 + 8);
  *(_QWORD *)(a1 + 32) = *(_QWORD *)(a2 + 16);
  sub_18001C714((__int64 *)(a1 + 32));
  v4 = *(_QWORD *)(a2 + 24);
  *(_QWORD *)(a1 + 40) = v4;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
  return a1;
}
