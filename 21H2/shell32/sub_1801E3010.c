/*
 * XREFs of sub_1801E3010 @ 0x1801E3010
 * Callers:
 *     sub_18005F710 @ 0x18005F710 (sub_18005F710.c)
 *     sub_1800CDAA0 @ 0x1800CDAA0 (sub_1800CDAA0.c)
 *     sub_1800D8070 @ 0x1800D8070 (sub_1800D8070.c)
 *     SHELL32_847 @ 0x1801E44A0 (SHELL32_847.c)
 *     sub_1801ECB84 @ 0x1801ECB84 (sub_1801ECB84.c)
 *     sub_18021CBFC @ 0x18021CBFC (sub_18021CBFC.c)
 *     sub_18021E800 @ 0x18021E800 (sub_18021E800.c)
 *     sub_180225C60 @ 0x180225C60 (sub_180225C60.c)
 *     SHELL32_831 @ 0x18023ED20 (SHELL32_831.c)
 *     sub_1802698A0 @ 0x1802698A0 (sub_1802698A0.c)
 *     sub_1802A15B0 @ 0x1802A15B0 (sub_1802A15B0.c)
 *     sub_1802EF3FC @ 0x1802EF3FC (sub_1802EF3FC.c)
 *     sub_1803404AC @ 0x1803404AC (sub_1803404AC.c)
 *     sub_18035D5B0 @ 0x18035D5B0 (sub_18035D5B0.c)
 *     sub_18035EFF8 @ 0x18035EFF8 (sub_18035EFF8.c)
 *     sub_18035F398 @ 0x18035F398 (sub_18035F398.c)
 *     sub_1803B3730 @ 0x1803B3730 (sub_1803B3730.c)
 *     sub_180404FB8 @ 0x180404FB8 (sub_180404FB8.c)
 *     sub_18040C2E0 @ 0x18040C2E0 (sub_18040C2E0.c)
 *     sub_18044CAB8 @ 0x18044CAB8 (sub_18044CAB8.c)
 *     sub_1804EB59C @ 0x1804EB59C (sub_1804EB59C.c)
 *     sub_1805260C4 @ 0x1805260C4 (sub_1805260C4.c)
 *     sub_1805263E8 @ 0x1805263E8 (sub_1805263E8.c)
 *     sub_18052660C @ 0x18052660C (sub_18052660C.c)
 *     sub_18052681C @ 0x18052681C (sub_18052681C.c)
 *     sub_180526CA4 @ 0x180526CA4 (sub_180526CA4.c)
 *     sub_1805271E4 @ 0x1805271E4 (sub_1805271E4.c)
 *     sub_1805297F0 @ 0x1805297F0 (sub_1805297F0.c)
 *     sub_18052A7C0 @ 0x18052A7C0 (sub_18052A7C0.c)
 *     sub_18052AAE8 @ 0x18052AAE8 (sub_18052AAE8.c)
 *     sub_18052AF34 @ 0x18052AF34 (sub_18052AF34.c)
 *     sub_18052BFB0 @ 0x18052BFB0 (sub_18052BFB0.c)
 *     sub_180544618 @ 0x180544618 (sub_180544618.c)
 *     sub_1805447E0 @ 0x1805447E0 (sub_1805447E0.c)
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1801E3010(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v4; // edi
  _DWORD *v5; // rax
  _DWORD *v6; // rbx

  *a3 = 0LL;
  v4 = -2147024882;
  v5 = sub_180114470(0x48uLL);
  v6 = v5;
  if ( v5 )
  {
    v5[8] = 0;
    *(_QWORD *)v5 = off_1805D5AE0;
    *((_QWORD *)v5 + 1) = off_1805D5B30;
    *((_QWORD *)v5 + 2) = off_1805D5B68;
    v5[6] = 1;
    v5[7] = 4;
    *((_QWORD *)v5 + 5) = 0LL;
    *((_QWORD *)v5 + 6) = 0LL;
    *((_QWORD *)v5 + 7) = 0LL;
    *((_QWORD *)v5 + 8) = 0LL;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v4 = (**(__int64 (__fastcall ***)(_DWORD *, const IID *, _QWORD *))v6)(v6, &stru_18061F018, a3);
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return v4;
}
