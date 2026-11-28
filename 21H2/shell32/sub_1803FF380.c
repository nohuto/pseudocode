/*
 * XREFs of sub_1803FF380 @ 0x1803FF380
 * Callers:
 *     sub_18015B880 @ 0x18015B880 (sub_18015B880.c)
 *     sub_18015B890 @ 0x18015B890 (sub_18015B890.c)
 *     sub_1803FF5A0 @ 0x1803FF5A0 (sub_1803FF5A0.c)
 * Callees:
 *     sub_1801217A4 @ 0x1801217A4 (sub_1801217A4.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803FF380(__int64 a1)
{
  unsigned int v1; // eax
  __int64 v2; // r10
  unsigned int v3; // ebx

  v1 = sub_1801217A4((volatile signed __int32 *)(a1 + 52));
  v3 = v1;
  if ( (*(_BYTE *)(v2 + 72) & 4) == 0 && v1 == 2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_180701B38 + 8LL))(qword_180701B38);
  return v3;
}
