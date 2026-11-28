/*
 * XREFs of EfspEnsureClipSpFunctionTableLoaded @ 0x1C028B5B4
 * Callers:
 *     EfspClipSpDecryptFek @ 0x1C028B2D8 (EfspClipSpDecryptFek.c)
 *     EfspClipSpFree @ 0x1C028B4BC (EfspClipSpFree.c)
 *     EfspCreateFileLicenseHeaderAndKey @ 0x1C028B528 (EfspCreateFileLicenseHeaderAndKey.c)
 * Callees:
 *     <none>
 */

__int64 EfspEnsureClipSpFunctionTableLoaded()
{
  __int64 result; // rax

  result = 0LL;
  if ( !g_kernelCallbacks )
    return ClipSpInitialize(0LL, &g_kernelCallbacks);
  return result;
}
