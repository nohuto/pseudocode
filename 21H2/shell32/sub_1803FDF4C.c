/*
 * XREFs of sub_1803FDF4C @ 0x1803FDF4C
 * Callers:
 *     sub_1803FCDB4 @ 0x1803FCDB4 (sub_1803FCDB4.c)
 * Callees:
 *     sub_1800AD340 @ 0x1800AD340 (sub_1800AD340.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803FDF4C(__int64 a1)
{
  _QWORD *v2; // rdi

  v2 = (_QWORD *)(a1 + 16);
  sub_1800AD340((_QWORD *)(a1 + 16));
  *(_DWORD *)(a1 + 52) = 1;
  *(_QWORD *)a1 = off_1805E5E30;
  *(_QWORD *)(a1 + 8) = off_1805E5E70;
  *v2 = off_1805E5EB0;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_DWORD *)(a1 + 72) = 4;
  if ( qword_180701B38 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_180701B38 + 8LL))(qword_180701B38);
  *(_QWORD *)a1 = &off_1805E5D50;
  *(_QWORD *)(a1 + 8) = off_1805E5C68;
  *v2 = off_1805E5CA8;
  return a1;
}
