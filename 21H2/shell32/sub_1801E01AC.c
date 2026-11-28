/*
 * XREFs of sub_1801E01AC @ 0x1801E01AC
 * Callers:
 *     sub_180014BAC @ 0x180014BAC (sub_180014BAC.c)
 *     sub_180040E50 @ 0x180040E50 (sub_180040E50.c)
 *     ?getTemplateArgumentList@UnDecorator@@CA?AVDName@@XZ @ 0x180049A14 (-getTemplateArgumentList@UnDecorator@@CA-AVDName@@XZ.c)
 *     sub_180049CBC @ 0x180049CBC (sub_180049CBC.c)
 *     sub_180089370 @ 0x180089370 (sub_180089370.c)
 *     sub_1800D19C8 @ 0x1800D19C8 (sub_1800D19C8.c)
 *     sub_18012E434 @ 0x18012E434 (sub_18012E434.c)
 *     sub_180131D20 @ 0x180131D20 (sub_180131D20.c)
 *     sub_1801EA180 @ 0x1801EA180 (sub_1801EA180.c)
 *     sub_1802033B0 @ 0x1802033B0 (sub_1802033B0.c)
 *     sub_1805225E4 @ 0x1805225E4 (sub_1805225E4.c)
 * Callees:
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801E0248 @ 0x1801E0248 (sub_1801E0248.c)
 */

void __fastcall __noreturn sub_1801E01AC(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // rax
  _QWORD v5[21]; // [rsp+20h] [rbp-A8h] BYREF

  if ( qword_180705DF0 )
    qword_180705DF0();
  memset(v5, 0, 0x98uLL);
  v3 = *(_QWORD *)(a1 + 128);
  LODWORD(v5[3]) = 1;
  v5[0] = 0x1C0000409LL;
  v5[4] = 7LL;
  if ( !v3 )
    sub_1801E0248(v5, v2, 1LL);
  v5[5] = *(int *)(a1 + 4);
  v4 = *(unsigned int *)(a1 + 56);
  v5[2] = v3;
  v5[6] = v4;
  LODWORD(v5[3]) = 3;
  sub_1801E0248(v5, v2, 0LL);
}
