/*
 * XREFs of sub_18057D3E0 @ 0x18057D3E0
 * Callers:
 *     sub_18022BDC4 @ 0x18022BDC4 (sub_18022BDC4.c)
 *     ?getTemplateNonTypeArgument@UnDecorator@@CA?AVDName@@XZ_1 @ 0x1803C798C (-getTemplateNonTypeArgument@UnDecorator@@CA-AVDName@@XZ_1.c)
 * Callees:
 *     sub_180076DF8 @ 0x180076DF8 (sub_180076DF8.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 (__fastcall *__fastcall sub_18057D3E0(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        int a5))(__int64, __int64, _QWORD, __int64, int)
{
  __int64 (__fastcall *result)(__int64, __int64, _QWORD, __int64, int); // rax

  result = (__int64 (__fastcall *)(__int64, __int64, _QWORD, __int64, int))qword_180700E78;
  if ( qword_180700E78 == -1 )
  {
    sub_180076DF8((FARPROC *)&qword_180700E78, (const CHAR *)8);
    result = (__int64 (__fastcall *)(__int64, __int64, _QWORD, __int64, int))qword_180700E78;
  }
  if ( result )
    return (__int64 (__fastcall *)(__int64, __int64, _QWORD, __int64, int))result(a1, a2, a3, a4, a5);
  return result;
}
