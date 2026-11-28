/*
 * XREFs of sub_18044D1BC @ 0x18044D1BC
 * Callers:
 *     sub_18044D6A0 @ 0x18044D6A0 (sub_18044D6A0.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_180035558 @ 0x180035558 (sub_180035558.c)
 *     sub_180045B00 @ 0x180045B00 (sub_180045B00.c)
 *     sub_1800A2B50 @ 0x1800A2B50 (sub_1800A2B50.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18044D528 @ 0x18044D528 (sub_18044D528.c)
 *     sub_1804C4A78 @ 0x1804C4A78 (sub_1804C4A78.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18044D1BC(__int64 a1)
{
  volatile signed __int32 *v2; // rcx
  __int64 v3; // rcx

  *(_QWORD *)a1 = off_1805CD4C8;
  *(_QWORD *)(a1 + 16) = off_1805CD058;
  *(_QWORD *)(a1 + 24) = off_1805CD008;
  *(_QWORD *)(a1 + 32) = off_1805CD0C0;
  *(_QWORD *)(a1 + 40) = off_1805CD0A0;
  *(_QWORD *)(a1 + 48) = off_1805CD148;
  *(_QWORD *)(a1 + 56) = off_1805CD118;
  *(_QWORD *)(a1 + 64) = off_1805CD308;
  *(_QWORD *)(a1 + 72) = off_1805CD170;
  *(_QWORD *)(a1 + 80) = off_1805CD390;
  *(_QWORD *)(a1 + 88) = off_1805CD330;
  *(_QWORD *)(a1 + 96) = off_1805CD3F0;
  *(_QWORD *)(a1 + 104) = off_1805CD3C0;
  *(_QWORD *)(a1 + 112) = off_1805CD450;
  *(_QWORD *)(a1 + 120) = off_1805CD420;
  *(_QWORD *)(a1 + 128) = off_1805CD4A8;
  *(_QWORD *)(a1 + 136) = off_1805CD470;
  sub_180034C40((__int64 *)(a1 + 1048));
  v2 = *(volatile signed __int32 **)(a1 + 896);
  *(_QWORD *)(a1 + 896) = 0LL;
  if ( v2 )
    sub_180045B00(v2);
  sub_180034C40((__int64 *)(a1 + 840));
  sub_180035558((__int64 *)(a1 + 848));
  sub_180034C40((__int64 *)(a1 + 856));
  sub_180035558((__int64 *)(a1 + 1072));
  CoTaskMemFree(*(LPVOID *)(a1 + 1080));
  v3 = *(_QWORD *)(a1 + 912);
  *(_QWORD *)(a1 + 912) = 0LL;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  CoTaskMemFree(*(LPVOID *)(a1 + 880));
  sub_1800A2B50((void **)(a1 + 808));
  sub_18044D528(a1 + 216);
  sub_1804C4A78(a1 + 192);
  *(_QWORD *)a1 = &off_1805C0928;
  return sub_180034C18((__int64 *)(a1 + 8));
}
