/*
 * XREFs of sub_18005D840 @ 0x18005D840
 * Callers:
 *     sub_18005D7D4 @ 0x18005D7D4 (sub_18005D7D4.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18005D840(__int64 a1)
{
  *(_DWORD *)(a1 + 28) = 1;
  *(_QWORD *)a1 = &off_1805B5948;
  *(_QWORD *)(a1 + 8) = off_1805B5918;
  *(_QWORD *)(a1 + 16) = off_1805B58F8;
  if ( qword_180701B38 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_180701B38 + 8LL))(qword_180701B38);
  *(_QWORD *)a1 = &off_1805B58C0;
  *(_QWORD *)(a1 + 8) = off_1805B5890;
  *(_QWORD *)(a1 + 16) = off_1805B5870;
  *(_BYTE *)(a1 + 552) = 0;
  return a1;
}
