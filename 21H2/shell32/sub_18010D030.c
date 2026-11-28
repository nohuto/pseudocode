/*
 * XREFs of sub_18010D030 @ 0x18010D030
 * Callers:
 *     sub_18010CF60 @ 0x18010CF60 (sub_18010CF60.c)
 *     sub_1803D6A00 @ 0x1803D6A00 (sub_1803D6A00.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_1803D6960 @ 0x1803D6960 (sub_1803D6960.c)
 */

__int64 __fastcall sub_18010D030(_DWORD *lpMem)
{
  bool v1; // zf
  __int64 result; // rax

  v1 = lpMem[2]-- == 1;
  result = (unsigned int)lpMem[2];
  if ( v1 )
  {
    sub_1803D6960();
    sub_18011498C(lpMem);
    return 0LL;
  }
  return result;
}
