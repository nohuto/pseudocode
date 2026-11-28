/*
 * XREFs of sub_18002F98C @ 0x18002F98C
 * Callers:
 *     sub_18002F680 @ 0x18002F680 (sub_18002F680.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18002F98C(__int64 a1)
{
  *(_DWORD *)(a1 + 60) = 1;
  *(_QWORD *)a1 = &off_1805C18D8;
  *(_QWORD *)(a1 + 8) = off_1805C18B8;
  *(_QWORD *)(a1 + 16) = off_1805C1898;
  *(_QWORD *)(a1 + 24) = off_1805C1878;
  *(_QWORD *)(a1 + 32) = off_1805C1830;
  *(_QWORD *)(a1 + 40) = off_1805C17F8;
  *(_QWORD *)(a1 + 48) = off_1805C17D0;
  if ( qword_180701B38 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_180701B38 + 8LL))(qword_180701B38);
  *(_QWORD *)a1 = &off_1805C17A0;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_QWORD *)(a1 + 8) = off_1805C1780;
  *(_QWORD *)(a1 + 16) = off_1805C1760;
  *(_QWORD *)(a1 + 24) = off_1805C1740;
  *(_QWORD *)(a1 + 32) = off_1805C16F8;
  *(_QWORD *)(a1 + 40) = off_1805C16C0;
  *(_QWORD *)(a1 + 48) = off_1805C1698;
  *(_OWORD *)(a1 + 104) = *(_OWORD *)&xmmword_180622258;
  *(_DWORD *)(a1 + 120) = 0;
  *(_QWORD *)(a1 + 72) = 0LL;
  return a1;
}
