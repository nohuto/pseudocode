/*
 * XREFs of tip_details_GetKernelBaseModuleHandle @ 0x140046578
 * Callers:
 *     TestClose @ 0x1400461BC (TestClose.c)
 *     TestCreate @ 0x140046228 (TestCreate.c)
 *     TestOpen @ 0x1400462EC (TestOpen.c)
 *     TestQueryData @ 0x1400463B8 (TestQueryData.c)
 *     TestReport @ 0x140046470 (TestReport.c)
 *     TestUnlockData @ 0x1400464DC (TestUnlockData.c)
 * Callees:
 *     <none>
 */

HMODULE tip_details_GetKernelBaseModuleHandle()
{
  HMODULE result; // rax

  result = (HMODULE)g_tip_details_kernelbaseModuleHandle;
  if ( !g_tip_details_kernelbaseModuleHandle )
  {
    result = GetModuleHandleW(L"kernelbase.dll");
    g_tip_details_kernelbaseModuleHandle = (__int64)result;
  }
  return result;
}
