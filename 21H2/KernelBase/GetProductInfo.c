/*
 * XREFs of GetProductInfo @ 0x18007C580
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall GetProductInfo(
        DWORD dwOSMajorVersion,
        DWORD dwOSMinorVersion,
        DWORD dwSpMajorVersion,
        DWORD dwSpMinorVersion,
        PDWORD pdwReturnedProductType)
{
  return RtlGetProductInfo(
           dwOSMajorVersion,
           dwOSMinorVersion,
           dwSpMajorVersion,
           dwSpMinorVersion,
           pdwReturnedProductType) != 0;
}
