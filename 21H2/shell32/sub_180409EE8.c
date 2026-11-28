/*
 * XREFs of sub_180409EE8 @ 0x180409EE8
 * Callers:
 *     sub_180409E10 @ 0x180409E10 (sub_180409E10.c)
 * Callees:
 *     sub_1800AD340 @ 0x1800AD340 (sub_1800AD340.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180409EE8(__int64 a1)
{
  _QWORD *v2; // rdi

  v2 = (_QWORD *)(a1 + 16);
  sub_1800AD340((_QWORD *)(a1 + 16));
  *(_DWORD *)(a1 + 68) = 1;
  *(_QWORD *)a1 = off_1805E7658;
  *(_QWORD *)(a1 + 8) = off_1805E7698;
  *v2 = off_1805E76E0;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_DWORD *)(a1 + 88) = 4;
  if ( qword_180701B38 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_180701B38 + 8LL))(qword_180701B38);
  *(_QWORD *)a1 = &off_1805E7588;
  *(_QWORD *)(a1 + 8) = off_1805E75C8;
  *v2 = off_1805E7610;
  return a1;
}
