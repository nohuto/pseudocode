/*
 * XREFs of sub_180291214 @ 0x180291214
 * Callers:
 *     sub_1802913A0 @ 0x1802913A0 (sub_1802913A0.c)
 *     sub_1803FDE00 @ 0x1803FDE00 (sub_1803FDE00.c)
 * Callees:
 *     sub_1800AD340 @ 0x1800AD340 (sub_1800AD340.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180291214(__int64 a1)
{
  __int64 v2; // rcx

  sub_1800AD340((_QWORD *)(a1 + 8));
  v2 = qword_180701B38;
  *(_QWORD *)a1 = &off_1805D90C0;
  *(_QWORD *)(a1 + 8) = off_1805D9168;
  *(_DWORD *)(a1 + 44) = 1;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return a1;
}
