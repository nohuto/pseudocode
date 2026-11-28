/*
 * XREFs of sub_18057DB70 @ 0x18057DB70
 * Callers:
 *     sub_18022BDC4 @ 0x18022BDC4 (sub_18022BDC4.c)
 *     sub_180312C04 @ 0x180312C04 (sub_180312C04.c)
 *     sub_1803E0684 @ 0x1803E0684 (sub_1803E0684.c)
 * Callees:
 *     sub_180076DF8 @ 0x180076DF8 (sub_180076DF8.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 (__fastcall *__fastcall sub_18057DB70(__int64 a1, unsigned int a2))(__int64, _QWORD)
{
  __int64 (__fastcall *result)(__int64, _QWORD); // rax

  result = (__int64 (__fastcall *)(__int64, _QWORD))qword_180700EC8;
  if ( qword_180700EC8 == -1 )
  {
    sub_180076DF8((FARPROC *)&qword_180700EC8, "ImageList_SetBkColor");
    result = (__int64 (__fastcall *)(__int64, _QWORD))qword_180700EC8;
  }
  if ( result )
    return (__int64 (__fastcall *)(__int64, _QWORD))result(a1, a2);
  return result;
}
