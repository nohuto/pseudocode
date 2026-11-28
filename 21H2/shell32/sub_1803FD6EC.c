/*
 * XREFs of sub_1803FD6EC @ 0x1803FD6EC
 * Callers:
 *     sub_1803FBE20 @ 0x1803FBE20 (sub_1803FBE20.c)
 *     sub_1803FBF00 @ 0x1803FBF00 (sub_1803FBF00.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803FD6EC(__int64 a1)
{
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)a1 = off_1805E5DF0;
  *(_DWORD *)(a1 + 12) = 1;
  *(_DWORD *)(a1 + 32) = 4;
  if ( qword_180701B38 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_180701B38 + 8LL))(qword_180701B38);
  return a1;
}
