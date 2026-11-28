/*
 * XREFs of sub_1800CA36C @ 0x1800CA36C
 * Callers:
 *     sub_180040E50 @ 0x180040E50 (sub_180040E50.c)
 *     sub_180042010 @ 0x180042010 (sub_180042010.c)
 *     sub_180057D74 @ 0x180057D74 (sub_180057D74.c)
 *     sub_1800C8854 @ 0x1800C8854 (sub_1800C8854.c)
 *     sub_1800CA27C @ 0x1800CA27C (sub_1800CA27C.c)
 *     sub_1801DDBAC @ 0x1801DDBAC (sub_1801DDBAC.c)
 *     sub_1801DEC04 @ 0x1801DEC04 (sub_1801DEC04.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

char sub_1800CA36C()
{
  char v0; // bl

  v0 = 0;
  if ( byte_180701AB0 )
    return 1;
  if ( qword_180705568 ? qword_180705568() : 0 )
    return 1;
  return v0;
}
