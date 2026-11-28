/*
 * XREFs of sub_18020E400 @ 0x18020E400
 * Callers:
 *     sub_180221048 @ 0x180221048 (sub_180221048.c)
 * Callees:
 *     sub_1800769C8 @ 0x1800769C8 (sub_1800769C8.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_18020E400(__int64 a1, unsigned int a2)
{
  unsigned int v4; // eax

  if ( a1 )
  {
    v4 = sub_1800769C8(a1);
    (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)a1 + 72LL))(a1, a2, a2 ^ v4);
  }
}
