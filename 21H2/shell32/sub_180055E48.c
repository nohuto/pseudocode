/*
 * XREFs of sub_180055E48 @ 0x180055E48
 * Callers:
 *     sub_180055E0C @ 0x180055E0C (sub_180055E0C.c)
 *     sub_1803FE144 @ 0x1803FE144 (sub_1803FE144.c)
 *     sub_1804C53F8 @ 0x1804C53F8 (sub_1804C53F8.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180055E48(__int64 a1)
{
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &off_1805B50A8;
  if ( qword_180701B38 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_180701B38 + 8LL))(qword_180701B38);
  return a1;
}
