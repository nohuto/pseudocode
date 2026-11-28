/*
 * XREFs of tip_details_GetKernelBaseModuleHandle @ 0x180146268
 * Callers:
 *     ?complete_helper@?$shared_data@$0A@$0A@$00@details@tip@@AEAAXW4TestQueryOptions@@@Z @ 0x180143D1C (-complete_helper@-$shared_data@$0A@$0A@$00@details@tip@@AEAAXW4TestQueryOptions@@@Z.c)
 *     ?evaluate_and_report@?$shared_data@$0A@$0A@$00@details@tip@@AEAAX_J@Z @ 0x1801440F4 (-evaluate_and_report@-$shared_data@$0A@$0A@$00@details@tip@@AEAAX_J@Z.c)
 *     ?start@?$shared_data@$0A@$0A@$00@details@tip@@AEAA?AU_GUID@@XZ @ 0x180145AA8 (-start@-$shared_data@$0A@$0A@$00@details@tip@@AEAA-AU_GUID@@XZ.c)
 *     TestClose @ 0x1801460F4 (TestClose.c)
 *     TestUnlockData @ 0x180146148 (TestUnlockData.c)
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
