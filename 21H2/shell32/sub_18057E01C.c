/*
 * XREFs of sub_18057E01C @ 0x18057E01C
 * Callers:
 *     SHELL32_HandleUnrecognizedFileSystem_0 @ 0x180242CC4 (SHELL32_HandleUnrecognizedFileSystem_0.c)
 *     SHFormatDrive @ 0x180246FB0 (SHFormatDrive.c)
 *     sub_1802C52A8 @ 0x1802C52A8 (sub_1802C52A8.c)
 *     sub_1802CDF88 @ 0x1802CDF88 (sub_1802CDF88.c)
 *     sub_1803486E8 @ 0x1803486E8 (sub_1803486E8.c)
 *     sub_18035B704 @ 0x18035B704 (sub_18035B704.c)
 *     sub_18035BE30 @ 0x18035BE30 (sub_18035BE30.c)
 *     sub_1803622D0 @ 0x1803622D0 (sub_1803622D0.c)
 *     sub_180371E70 @ 0x180371E70 (sub_180371E70.c)
 *     sub_18037681C @ 0x18037681C (sub_18037681C.c)
 *     sub_1803A7DC8 @ 0x1803A7DC8 (sub_1803A7DC8.c)
 *     sub_1803F963C @ 0x1803F963C (sub_1803F963C.c)
 *     sub_180442430 @ 0x180442430 (sub_180442430.c)
 *     sub_180449CE0 @ 0x180449CE0 (sub_180449CE0.c)
 *     sub_18044B590 @ 0x18044B590 (sub_18044B590.c)
 *     sub_18045EB64 @ 0x18045EB64 (sub_18045EB64.c)
 *     sub_18045EDC4 @ 0x18045EDC4 (sub_18045EDC4.c)
 *     sub_1804AFF14 @ 0x1804AFF14 (sub_1804AFF14.c)
 *     sub_1804C4014 @ 0x1804C4014 (sub_1804C4014.c)
 *     sub_180515F6C @ 0x180515F6C (sub_180515F6C.c)
 *     sub_18051605C @ 0x18051605C (sub_18051605C.c)
 *     sub_180521C94 @ 0x180521C94 (sub_180521C94.c)
 * Callees:
 *     sub_180076DF8 @ 0x180076DF8 (sub_180076DF8.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18057E01C(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 (__fastcall *v4)(__int64, __int64, __int64, __int64); // rax

  v4 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))qword_180700E48;
  if ( qword_180700E48 == -1 )
  {
    sub_180076DF8((FARPROC *)&qword_180700E48, "TaskDialogIndirect");
    v4 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))qword_180700E48;
  }
  if ( v4 )
    return v4(a1, a2, a3, a4);
  else
    return 2147500037LL;
}
