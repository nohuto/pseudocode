/*
 * XREFs of sub_180076AFC @ 0x180076AFC
 * Callers:
 *     sub_180011AA0 @ 0x180011AA0 (sub_180011AA0.c)
 *     sub_18002A470 @ 0x18002A470 (sub_18002A470.c)
 *     sub_180076B7C @ 0x180076B7C (sub_180076B7C.c)
 *     sub_18022BDC4 @ 0x18022BDC4 (sub_18022BDC4.c)
 *     sub_180234D5C @ 0x180234D5C (sub_180234D5C.c)
 *     ?getTemplateNonTypeArgument@UnDecorator@@CA?AVDName@@XZ_1 @ 0x1803C798C (-getTemplateNonTypeArgument@UnDecorator@@CA-AVDName@@XZ_1.c)
 *     sub_1803E0684 @ 0x1803E0684 (sub_1803E0684.c)
 *     sub_1803E3A20 @ 0x1803E3A20 (sub_1803E3A20.c)
 *     sub_1804FF9AC @ 0x1804FF9AC (sub_1804FF9AC.c)
 * Callees:
 *     sub_180076DF8 @ 0x180076DF8 (sub_180076DF8.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 (__fastcall *__fastcall sub_180076AFC(
        unsigned int a1,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4,
        int a5))(_QWORD, _QWORD, _QWORD, _QWORD, int)
{
  __int64 (__fastcall *result)(_QWORD, _QWORD, _QWORD, _QWORD, int); // rax

  result = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, int))qword_180700CE8;
  if ( qword_180700CE8 == -1 )
  {
    sub_180076DF8(&qword_180700CE8, "ImageList_Create");
    result = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, int))qword_180700CE8;
  }
  if ( result )
    return (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, int))result(a1, a2, a3, a4, a5);
  return result;
}
