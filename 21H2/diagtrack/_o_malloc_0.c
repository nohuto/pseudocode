/*
 * XREFs of _o_malloc_0 @ 0x180149B74
 * Callers:
 *     ??2@YAPEAX_K@Z @ 0x180148B24 (--2@YAPEAX_K@Z.c)
 *     StringDuplicate @ 0x1802507D4 (StringDuplicate.c)
 *     StringUtf16ToUtf8 @ 0x180250A58 (StringUtf16ToUtf8.c)
 *     PathConcatenate @ 0x180250E28 (PathConcatenate.c)
 *     Alloc @ 0x1802B2AC0 (Alloc.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void *__cdecl o_malloc_0(size_t Size)
{
  return malloc(Size);
}
