/*
 * XREFs of sub_18005FD40 @ 0x18005FD40
 * Callers:
 *     sub_180041800 @ 0x180041800 (sub_180041800.c)
 *     sub_180041B5C @ 0x180041B5C (sub_180041B5C.c)
 *     sub_18004418C @ 0x18004418C (sub_18004418C.c)
 *     sub_1800A5CF0 @ 0x1800A5CF0 (sub_1800A5CF0.c)
 *     sub_180123608 @ 0x180123608 (sub_180123608.c)
 *     sub_1801236C4 @ 0x1801236C4 (sub_1801236C4.c)
 *     sub_18013CB48 @ 0x18013CB48 (sub_18013CB48.c)
 *     sub_180248108 @ 0x180248108 (sub_180248108.c)
 *     sub_180256EE8 @ 0x180256EE8 (sub_180256EE8.c)
 *     sub_1802570C0 @ 0x1802570C0 (sub_1802570C0.c)
 *     sub_180257208 @ 0x180257208 (sub_180257208.c)
 *     sub_1802A05C4 @ 0x1802A05C4 (sub_1802A05C4.c)
 *     sub_1802B6624 @ 0x1802B6624 (sub_1802B6624.c)
 *     sub_1802BEC88 @ 0x1802BEC88 (sub_1802BEC88.c)
 *     sub_1802BECCC @ 0x1802BECCC (sub_1802BECCC.c)
 *     sub_180379C80 @ 0x180379C80 (sub_180379C80.c)
 *     sub_1803FE314 @ 0x1803FE314 (sub_1803FE314.c)
 *     sub_1803FE33C @ 0x1803FE33C (sub_1803FE33C.c)
 *     sub_1803FE378 @ 0x1803FE378 (sub_1803FE378.c)
 *     sub_1803FE3A0 @ 0x1803FE3A0 (sub_1803FE3A0.c)
 *     sub_1804222DC @ 0x1804222DC (sub_1804222DC.c)
 *     sub_180462044 @ 0x180462044 (sub_180462044.c)
 *     sub_180462194 @ 0x180462194 (sub_180462194.c)
 *     sub_1804BEFD8 @ 0x1804BEFD8 (sub_1804BEFD8.c)
 *     sub_18057E74C @ 0x18057E74C (sub_18057E74C.c)
 * Callees:
 *     sub_180121778 @ 0x180121778 (sub_180121778.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18005FD40(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 v2; // r10

  v1 = sub_180121778(a1 + 12);
  if ( !v1 )
  {
    if ( v2 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 32LL))(v2, v1 + 1);
    if ( qword_180701B38 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_180701B38 + 16LL))(qword_180701B38);
  }
  return v1;
}
