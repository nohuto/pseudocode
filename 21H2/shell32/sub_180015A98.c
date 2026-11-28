/*
 * XREFs of sub_180015A98 @ 0x180015A98
 * Callers:
 *     sub_180015A60 @ 0x180015A60 (sub_180015A60.c)
 *     sub_18001F7AC @ 0x18001F7AC (sub_18001F7AC.c)
 *     sub_1804FF9AC @ 0x1804FF9AC (sub_1804FF9AC.c)
 * Callees:
 *     sub_180076DF8 @ 0x180076DF8 (sub_180076DF8.c)
 */

__int64 (__fastcall *__fastcall sub_180015A98(__int64 a1))(__int64)
{
  __int64 (__fastcall *result)(__int64); // rax

  result = (__int64 (__fastcall *)(__int64))qword_180700CD8;
  if ( qword_180700CD8 == -1 )
  {
    sub_180076DF8(&qword_180700CD8, "ImageList_GetImageCount");
    result = (__int64 (__fastcall *)(__int64))qword_180700CD8;
  }
  if ( result )
    return (__int64 (__fastcall *)(__int64))result(a1);
  return result;
}
