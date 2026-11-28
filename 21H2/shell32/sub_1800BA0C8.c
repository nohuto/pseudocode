/*
 * XREFs of sub_1800BA0C8 @ 0x1800BA0C8
 * Callers:
 *     SHCreateDefaultContextMenu @ 0x1800BAA30 (SHCreateDefaultContextMenu.c)
 *     sub_1802558C0 @ 0x1802558C0 (sub_1802558C0.c)
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_1800BA2FC @ 0x1800BA2FC (sub_1800BA2FC.c)
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x180114DA8 (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 *     memset @ 0x18011552C (memset.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1800BA0C8(__int64 a1)
{
  __int64 v2; // rdi
  _QWORD *v3; // rax

  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)a1 = off_1805C03D0;
  *(_QWORD *)(a1 + 16) = off_1805C0390;
  v2 = a1 + 24;
  *(_QWORD *)(a1 + 24) = off_1805C0370;
  *(_QWORD *)(a1 + 32) = off_1805C0350;
  *(_QWORD *)(a1 + 40) = off_1805C0330;
  *(_QWORD *)(a1 + 48) = off_1805C0308;
  *(_QWORD *)(a1 + 56) = off_1805C02E0;
  *(_QWORD *)(a1 + 64) = off_1805C02A8;
  *(_QWORD *)(a1 + 72) = off_1805C0280;
  *(_QWORD *)(a1 + 80) = off_1805C0258;
  *(_QWORD *)(a1 + 88) = off_1805C0238;
  *(_QWORD *)(a1 + 96) = off_1805C0218;
  *(_DWORD *)(a1 + 104) = 1;
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_QWORD *)(a1 + 120) = 0LL;
  *(_QWORD *)(a1 + 128) = 0LL;
  *(_QWORD *)(a1 + 136) = 0LL;
  *(_DWORD *)(a1 + 144) = 0;
  *(_QWORD *)(a1 + 152) = 0LL;
  *(_QWORD *)(a1 + 160) = 0LL;
  *(_QWORD *)(a1 + 168) = 0LL;
  *(_QWORD *)(a1 + 176) = 0LL;
  *(_QWORD *)(a1 + 184) = 0LL;
  *(_DWORD *)(a1 + 192) = -1;
  *(_BYTE *)(a1 + 196) = 0;
  *(_QWORD *)(a1 + 200) = 0LL;
  *(_QWORD *)(a1 + 208) = 0LL;
  *(_QWORD *)(a1 + 216) = 0LL;
  *(_QWORD *)(a1 + 224) = 0LL;
  *(_DWORD *)(a1 + 232) = 0;
  *(_QWORD *)(a1 + 240) = 0LL;
  *(_DWORD *)(a1 + 256) = 0;
  `eh vector constructor iterator'(
    (void *)(a1 + 776),
    8uLL,
    0x40uLL,
    (void (*)(void *))__crt_deferred_errno_cache::__crt_deferred_errno_cache,
    (void (*)(void *))sub_180006170);
  *(_QWORD *)(a1 + 1288) = 0LL;
  *(_QWORD *)(a1 + 1296) = 0LL;
  *(_QWORD *)(a1 + 1304) = 0LL;
  *(_QWORD *)(a1 + 1312) = 0LL;
  *(_QWORD *)(a1 + 1320) = 0LL;
  *(_DWORD *)(a1 + 1348) = 0;
  *(_QWORD *)(a1 + 1352) = 0LL;
  *(_QWORD *)(a1 + 1360) = 0LL;
  *(_QWORD *)(a1 + 1368) = 0LL;
  *(_QWORD *)(a1 + 1376) = 0LL;
  *(_QWORD *)(a1 + 1384) = 0LL;
  v3 = sub_1800B8AC0(0x28uLL);
  if ( v3 )
  {
    *v3 = off_1805D5490;
    v3[1] = off_1805D5468;
    v3[2] = off_1805D5440;
    *((_DWORD *)v3 + 6) = 1;
    v3[4] = 0LL;
  }
  else
  {
    v3 = 0LL;
  }
  *(_QWORD *)(a1 + 248) = v3;
  if ( v3 )
    v3[4] = v2;
  *(_OWORD *)(a1 + 1328) = 0LL;
  *(_DWORD *)(a1 + 1344) = 0;
  memset((void *)(a1 + 264), 0, 0x200uLL);
  sub_1800BA2FC();
  return a1;
}
