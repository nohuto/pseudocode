/*
 * XREFs of sub_1801488D8 @ 0x1801488D8
 * Callers:
 *     sub_18013BD10 @ 0x18013BD10 (sub_18013BD10.c)
 *     sub_18013BD64 @ 0x18013BD64 (sub_18013BD64.c)
 *     sub_18013BE7C @ 0x18013BE7C (sub_18013BE7C.c)
 *     sub_18013BF6C @ 0x18013BF6C (sub_18013BF6C.c)
 *     sub_18013C17C @ 0x18013C17C (sub_18013C17C.c)
 *     sub_18013C4D8 @ 0x18013C4D8 (sub_18013C4D8.c)
 *     sub_18013DDE4 @ 0x18013DDE4 (sub_18013DDE4.c)
 *     sub_18013DE40 @ 0x18013DE40 (sub_18013DE40.c)
 *     sub_18013DE98 @ 0x18013DE98 (sub_18013DE98.c)
 *     sub_18013E358 @ 0x18013E358 (sub_18013E358.c)
 *     sub_180147858 @ 0x180147858 (sub_180147858.c)
 * Callees:
 *     sub_18013E0D0 @ 0x18013E0D0 (sub_18013E0D0.c)
 *     sub_1801486F4 @ 0x1801486F4 (sub_1801486F4.c)
 */

char __fastcall sub_1801488D8(__int64 a1, char a2, char a3)
{
  char v5; // [rsp+40h] [rbp+18h] BYREF

  v5 = a3;
  if ( !sub_1801486F4(a1, a2) )
    return 0;
  sub_18013E0D0(*(_QWORD *)(a1 + 144), &v5);
  return 1;
}
