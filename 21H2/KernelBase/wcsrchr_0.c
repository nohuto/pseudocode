/*
 * XREFs of wcsrchr_0 @ 0x18008F18C
 * Callers:
 *     BaseRegGetKeySemantics @ 0x18002CA10 (BaseRegGetKeySemantics.c)
 *     BaseRegGetBestAncestor @ 0x180067200 (BaseRegGetBestAncestor.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
wchar_t *__cdecl wcsrchr_0(const wchar_t *Str, wchar_t Ch)
{
  return wcsrchr(Str, Ch);
}
