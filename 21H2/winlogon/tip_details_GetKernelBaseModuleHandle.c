/*
 * XREFs of tip_details_GetKernelBaseModuleHandle @ 0x140046B90
 * Callers:
 *     ?start@?$shared_data@$00$0A@$0A@@details@tip@@AEAA?AU_GUID@@XZ @ 0x140046480 (-start@-$shared_data@$00$0A@$0A@@details@tip@@AEAA-AU_GUID@@XZ.c)
 *     TestClose @ 0x140046930 (TestClose.c)
 *     TestOpen @ 0x140046984 (TestOpen.c)
 *     TestQueryData @ 0x140046A28 (TestQueryData.c)
 *     TestReport @ 0x140046AB8 (TestReport.c)
 *     TestUnlockData @ 0x140046B0C (TestUnlockData.c)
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
