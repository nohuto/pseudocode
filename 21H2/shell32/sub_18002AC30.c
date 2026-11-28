/*
 * XREFs of sub_18002AC30 @ 0x18002AC30
 * Callers:
 *     sub_180011CFC @ 0x180011CFC (sub_180011CFC.c)
 *     sub_180012324 @ 0x180012324 (sub_180012324.c)
 *     sub_180025C50 @ 0x180025C50 (sub_180025C50.c)
 *     sub_18002A470 @ 0x18002A470 (sub_18002A470.c)
 *     sub_1800763C8 @ 0x1800763C8 (sub_1800763C8.c)
 *     sub_180076B7C @ 0x180076B7C (sub_180076B7C.c)
 *     sub_1802279A8 @ 0x1802279A8 (sub_1802279A8.c)
 *     sub_18022BDC4 @ 0x18022BDC4 (sub_18022BDC4.c)
 *     sub_180234D5C @ 0x180234D5C (sub_180234D5C.c)
 *     sub_180310A3C @ 0x180310A3C (sub_180310A3C.c)
 *     sub_180310A5C @ 0x180310A5C (sub_180310A5C.c)
 *     sub_1803C8AF0 @ 0x1803C8AF0 (sub_1803C8AF0.c)
 *     sub_1803C92FC @ 0x1803C92FC (sub_1803C92FC.c)
 *     sub_1803C98A0 @ 0x1803C98A0 (sub_1803C98A0.c)
 *     sub_1803DE29C @ 0x1803DE29C (sub_1803DE29C.c)
 *     sub_1803E39C0 @ 0x1803E39C0 (sub_1803E39C0.c)
 *     sub_1803E3A20 @ 0x1803E3A20 (sub_1803E3A20.c)
 *     sub_1803E8108 @ 0x1803E8108 (sub_1803E8108.c)
 *     sub_1803EE75C @ 0x1803EE75C (sub_1803EE75C.c)
 *     sub_1803F0784 @ 0x1803F0784 (sub_1803F0784.c)
 *     sub_1804FF9AC @ 0x1804FF9AC (sub_1804FF9AC.c)
 * Callees:
 *     sub_180076DF8 @ 0x180076DF8 (sub_180076DF8.c)
 */

__int64 (__fastcall *__fastcall sub_18002AC30(__int64 a1))(__int64)
{
  __int64 (__fastcall *result)(__int64); // rax

  result = (__int64 (__fastcall *)(__int64))qword_180700CE0;
  if ( qword_180700CE0 == -1 )
  {
    sub_180076DF8(&qword_180700CE0, "ImageList_Destroy");
    result = (__int64 (__fastcall *)(__int64))qword_180700CE0;
  }
  if ( result )
    return (__int64 (__fastcall *)(__int64))result(a1);
  return result;
}
