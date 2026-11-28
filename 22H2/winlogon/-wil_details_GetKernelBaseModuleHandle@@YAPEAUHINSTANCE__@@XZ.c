/*
 * XREFs of ?wil_details_GetKernelBaseModuleHandle@@YAPEAUHINSTANCE__@@XZ @ 0x140045F38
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

HINSTANCE wil_details_GetKernelBaseModuleHandle(void)
{
  HINSTANCE result; // rax

  result = g_wil_details_kernelbaseModuleHandle;
  if ( !g_wil_details_kernelbaseModuleHandle )
  {
    result = GetModuleHandleW(L"kernelbase.dll");
    g_wil_details_kernelbaseModuleHandle = result;
  }
  return result;
}
