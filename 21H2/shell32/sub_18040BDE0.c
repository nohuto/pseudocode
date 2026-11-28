/*
 * XREFs of sub_18040BDE0 @ 0x18040BDE0
 * Callers:
 *     sub_18040C6D0 @ 0x18040C6D0 (sub_18040C6D0.c)
 *     sub_18040CA10 @ 0x18040CA10 (sub_18040CA10.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801FCE58 @ 0x1801FCE58 (sub_1801FCE58.c)
 */

__int64 __fastcall sub_18040BDE0(__int64 a1, int *a2)
{
  int v3; // edi
  unsigned int v5; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0;
  v3 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**(_QWORD **)(a1 + 40) + 24LL))(*(_QWORD *)(a1 + 40), &v5);
  if ( v3 >= 0 )
    *a2 = v5 >> 1;
  if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 8) != 0 )
    sub_1801FCE58(*((_QWORD *)off_1806FE008 + 2), 0xCu, (__int64)&unk_1806643A0, *a2);
  return (unsigned int)v3;
}
