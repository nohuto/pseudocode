/*
 * XREFs of sub_180020794 @ 0x180020794
 * Callers:
 *     sub_1800265E0 @ 0x1800265E0 (sub_1800265E0.c)
 *     sub_180122020 @ 0x180122020 (sub_180122020.c)
 *     sub_180206BFC @ 0x180206BFC (sub_180206BFC.c)
 *     sub_18020D790 @ 0x18020D790 (sub_18020D790.c)
 *     sub_18029528C @ 0x18029528C (sub_18029528C.c)
 *     sub_18029636C @ 0x18029636C (sub_18029636C.c)
 *     sub_18030D260 @ 0x18030D260 (sub_18030D260.c)
 *     sub_180367890 @ 0x180367890 (sub_180367890.c)
 *     sub_180389350 @ 0x180389350 (sub_180389350.c)
 *     sub_18038B404 @ 0x18038B404 (sub_18038B404.c)
 *     sub_1803B2830 @ 0x1803B2830 (sub_1803B2830.c)
 *     sub_1803B32A4 @ 0x1803B32A4 (sub_1803B32A4.c)
 *     sub_1803B4020 @ 0x1803B4020 (sub_1803B4020.c)
 *     sub_1803B5748 @ 0x1803B5748 (sub_1803B5748.c)
 *     sub_1803B769C @ 0x1803B769C (sub_1803B769C.c)
 *     sub_1803B90A8 @ 0x1803B90A8 (sub_1803B90A8.c)
 *     sub_1803BBA00 @ 0x1803BBA00 (sub_1803BBA00.c)
 *     sub_180415A68 @ 0x180415A68 (sub_180415A68.c)
 *     sub_180416CC0 @ 0x180416CC0 (sub_180416CC0.c)
 *     sub_180417184 @ 0x180417184 (sub_180417184.c)
 *     sub_180418AB0 @ 0x180418AB0 (sub_180418AB0.c)
 *     sub_18041D550 @ 0x18041D550 (sub_18041D550.c)
 *     sub_18041EE90 @ 0x18041EE90 (sub_18041EE90.c)
 *     sub_18041F0F4 @ 0x18041F0F4 (sub_18041F0F4.c)
 *     sub_180420A00 @ 0x180420A00 (sub_180420A00.c)
 *     sub_1804216D0 @ 0x1804216D0 (sub_1804216D0.c)
 *     sub_180424F08 @ 0x180424F08 (sub_180424F08.c)
 *     sub_18042681C @ 0x18042681C (sub_18042681C.c)
 *     sub_1804269D0 @ 0x1804269D0 (sub_1804269D0.c)
 *     sub_180427170 @ 0x180427170 (sub_180427170.c)
 *     sub_180427378 @ 0x180427378 (sub_180427378.c)
 *     sub_180427AB4 @ 0x180427AB4 (sub_180427AB4.c)
 *     sub_180427FA4 @ 0x180427FA4 (sub_180427FA4.c)
 *     sub_18043476C @ 0x18043476C (sub_18043476C.c)
 *     sub_18044009C @ 0x18044009C (sub_18044009C.c)
 *     sub_1804BE1D0 @ 0x1804BE1D0 (sub_1804BE1D0.c)
 *     sub_1804BE298 @ 0x1804BE298 (sub_1804BE298.c)
 *     sub_1804BF0E0 @ 0x1804BF0E0 (sub_1804BF0E0.c)
 *     sub_1804BFC10 @ 0x1804BFC10 (sub_1804BFC10.c)
 *     sub_1804C01A0 @ 0x1804C01A0 (sub_1804C01A0.c)
 *     sub_1804C0680 @ 0x1804C0680 (sub_1804C0680.c)
 *     sub_1804C0890 @ 0x1804C0890 (sub_1804C0890.c)
 *     sub_1804C11E0 @ 0x1804C11E0 (sub_1804C11E0.c)
 *     sub_1804C13B0 @ 0x1804C13B0 (sub_1804C13B0.c)
 *     sub_1804C1690 @ 0x1804C1690 (sub_1804C1690.c)
 *     sub_1804C1C88 @ 0x1804C1C88 (sub_1804C1C88.c)
 *     sub_1804CC580 @ 0x1804CC580 (sub_1804CC580.c)
 *     sub_1804CE588 @ 0x1804CE588 (sub_1804CE588.c)
 *     sub_180521AC4 @ 0x180521AC4 (sub_180521AC4.c)
 *     sub_1805870DC @ 0x1805870DC (sub_1805870DC.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180020794(__int64 *a1)
{
  __int64 v2; // rcx
  __int64 result; // rax

  v2 = *a1;
  if ( v2 )
  {
    result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
    *a1 = 0LL;
  }
  return result;
}
