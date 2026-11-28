/*
 * XREFs of _o_malloc_0 @ 0x18014A454
 * Callers:
 *     ??2@YAPEAX_K@Z @ 0x180149404 (--2@YAPEAX_K@Z.c)
 *     StringDuplicate @ 0x18024F464 (StringDuplicate.c)
 *     StringUtf16ToUtf8 @ 0x18024F6E8 (StringUtf16ToUtf8.c)
 *     PathConcatenate @ 0x18024FAB8 (PathConcatenate.c)
 *     Alloc @ 0x1802B0A6C (Alloc.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void *__cdecl o_malloc_0(size_t Size)
{
  return malloc(Size);
}
