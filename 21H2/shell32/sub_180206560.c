/*
 * XREFs of sub_180206560 @ 0x180206560
 * Callers:
 *     sub_180206688 @ 0x180206688 (sub_180206688.c)
 * Callees:
 *     sub_1800AD340 @ 0x1800AD340 (sub_1800AD340.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180206560(__int64 a1)
{
  __int64 v2; // rcx

  *(_QWORD *)a1 = &off_1805BF9E0;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_DWORD *)(a1 + 24) = 0;
  *(_QWORD *)(a1 + 32) = 0LL;
  sub_1800AD340((_QWORD *)(a1 + 112));
  v2 = qword_180701B38;
  *(_QWORD *)a1 = &off_1805D6540;
  *(_QWORD *)(a1 + 40) = off_1805D6570;
  *(_QWORD *)(a1 + 48) = off_1805D6480;
  *(_QWORD *)(a1 + 56) = off_1805D64A8;
  *(_QWORD *)(a1 + 64) = off_1805D64E0;
  *(_QWORD *)(a1 + 72) = off_1805D6500;
  *(_QWORD *)(a1 + 80) = off_1805D6400;
  *(_QWORD *)(a1 + 88) = off_1805D6420;
  *(_QWORD *)(a1 + 96) = off_1805D6440;
  *(_QWORD *)(a1 + 104) = off_1805D6460;
  *(_QWORD *)(a1 + 112) = off_1805D63B8;
  *(_DWORD *)(a1 + 148) = 1;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return a1;
}
