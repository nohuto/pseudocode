/*
 * XREFs of sub_180553E18 @ 0x180553E18
 * Callers:
 *     sub_180553F60 @ 0x180553F60 (sub_180553F60.c)
 *     sub_18055B120 @ 0x18055B120 (sub_18055B120.c)
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18055FFC0 @ 0x18055FFC0 (sub_18055FFC0.c)
 */

__int64 __fastcall sub_180553E18(__int64 a1)
{
  __int64 *v2; // rsi
  __int64 v3; // rcx

  *(_QWORD *)a1 = &off_1805F3CE8;
  *(_QWORD *)(a1 + 16) = off_1805F3D28;
  *(_QWORD *)(a1 + 24) = off_1805F3D88;
  *(_QWORD *)(a1 + 32) = off_1805F3838;
  *(_QWORD *)(a1 + 40) = off_1805F3878;
  *(_QWORD *)(a1 + 48) = off_1805F38A0;
  *(_QWORD *)(a1 + 56) = off_1805F38C0;
  *(_QWORD *)(a1 + 96) = off_1805F38E0;
  *(_QWORD *)(a1 + 104) = off_1805F3908;
  *(_QWORD *)(a1 + 112) = off_1805F3AC8;
  *(_QWORD *)(a1 + 120) = off_1805F3AE8;
  *(_QWORD *)(a1 + 128) = off_1805F3718;
  *(_QWORD *)(a1 + 264) = off_1805F3740;
  *(_QWORD *)(a1 + 272) = off_1805F3770;
  *(_QWORD *)(a1 + 280) = off_1805F37A0;
  *(_QWORD *)(a1 + 288) = &off_1805F37C0;
  *(_QWORD *)(a1 + 480) = off_1805F37E0;
  *(_QWORD *)(a1 + 488) = off_1805F3800;
  v2 = (__int64 *)(a1 + 544);
  v3 = *(_QWORD *)(a1 + 544);
  if ( v3 && (*(_DWORD *)(a1 + 512) & 0x400) != 0 )
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 24LL))(v3, 0LL);
  sub_180034C40(v2);
  sub_18055FFC0(a1 + 104);
  return sub_18056545C(a1);
}
