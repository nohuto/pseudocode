/*
 * XREFs of ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1400395A4
 * Callers:
 *     ?EscalateScenario@CTraceCollector@@QEAAJK_N@Z @ 0x14007D718 (-EscalateScenario@CTraceCollector@@QEAAJK_N@Z.c)
 *     ?CreateEncryptHandle@EncryptHandle@@SAJPEAPEAV1@W4EncryptHandlerType@@@Z @ 0x14009300C (-CreateEncryptHandle@EncryptHandle@@SAJPEAPEAV1@W4EncryptHandlerType@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x140038D14 (--2@YAPEAX_K@Z.c)
 */

void *__fastcall operator new(size_t a1, const struct std::nothrow_t *a2)
{
  void *result; // rax

  try
  {
    result = operator new(a1);
  }
  catch ( ... )
  {
    return 0LL;
  }
  return result;
}
