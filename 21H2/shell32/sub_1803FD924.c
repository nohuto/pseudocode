/*
 * XREFs of sub_1803FD924 @ 0x1803FD924
 * Callers:
 *     sub_1803FB908 @ 0x1803FB908 (sub_1803FB908.c)
 *     sub_1803FBD08 @ 0x1803FBD08 (sub_1803FBD08.c)
 *     sub_1803FD73C @ 0x1803FD73C (sub_1803FD73C.c)
 *     sub_1803FD7B0 @ 0x1803FD7B0 (sub_1803FD7B0.c)
 *     sub_1803FD810 @ 0x1803FD810 (sub_1803FD810.c)
 *     sub_1803FD874 @ 0x1803FD874 (sub_1803FD874.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803FD924(__int64 a1)
{
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &off_1805E5C40;
  if ( qword_180701B38 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_180701B38 + 8LL))(qword_180701B38);
  return a1;
}
