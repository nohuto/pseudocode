/*
 * XREFs of wcsrchr_0 @ 0x18008F17C
 * Callers:
 *     BaseRegGetKeySemantics @ 0x18002CA10 (BaseRegGetKeySemantics.c)
 *     BaseRegGetBestAncestor @ 0x1800671F0 (BaseRegGetBestAncestor.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
wchar_t *__cdecl wcsrchr_0(const wchar_t *Str, wchar_t Ch)
{
  return wcsrchr(Str, Ch);
}
