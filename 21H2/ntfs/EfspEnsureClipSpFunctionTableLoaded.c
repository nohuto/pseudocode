/*
 * XREFs of EfspEnsureClipSpFunctionTableLoaded @ 0x1C029072C
 * Callers:
 *     EfspClipSpDecryptFek @ 0x1C0290450 (EfspClipSpDecryptFek.c)
 *     EfspClipSpFree @ 0x1C0290634 (EfspClipSpFree.c)
 *     EfspCreateFileLicenseHeaderAndKey @ 0x1C02906A0 (EfspCreateFileLicenseHeaderAndKey.c)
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
