/*
 * XREFs of sub_18005D640 @ 0x18005D640
 * Callers:
 *     sub_18004D720 @ 0x18004D720 (sub_18004D720.c)
 *     sub_18004F594 @ 0x18004F594 (sub_18004F594.c)
 *     sub_18005C880 @ 0x18005C880 (sub_18005C880.c)
 *     sub_18005D630 @ 0x18005D630 (sub_18005D630.c)
 *     sub_180067500 @ 0x180067500 (sub_180067500.c)
 *     sub_1801602B0 @ 0x1801602B0 (sub_1801602B0.c)
 *     sub_1801602C0 @ 0x1801602C0 (sub_1801602C0.c)
 *     sub_1801602D0 @ 0x1801602D0 (sub_1801602D0.c)
 *     sub_1801602E0 @ 0x1801602E0 (sub_1801602E0.c)
 *     sub_1801602F0 @ 0x1801602F0 (sub_1801602F0.c)
 *     sub_180160300 @ 0x180160300 (sub_180160300.c)
 *     sub_18055BF40 @ 0x18055BF40 (sub_18055BF40.c)
 *     sub_18055CC10 @ 0x18055CC10 (sub_18055CC10.c)
 *     sub_18055DA7C @ 0x18055DA7C (sub_18055DA7C.c)
 *     sub_18055DB60 @ 0x18055DB60 (sub_18055DB60.c)
 *     sub_18055E320 @ 0x18055E320 (sub_18055E320.c)
 *     sub_18055EAD0 @ 0x18055EAD0 (sub_18055EAD0.c)
 *     sub_18055ED78 @ 0x18055ED78 (sub_18055ED78.c)
 *     sub_18055F6DC @ 0x18055F6DC (sub_18055F6DC.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18005D640(_DWORD *a1)
{
  __int64 result; // rax

  result = (unsigned int)--a1[16];
  if ( (int)result <= 0 )
  {
    (*(void (__fastcall **)(_DWORD *, __int64))(*(_QWORD *)a1 + 40LL))(a1, 1LL);
    return 0LL;
  }
  return result;
}
