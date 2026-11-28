/*
 * XREFs of sub_1801247D0 @ 0x1801247D0
 * Callers:
 *     sub_1800E8FE8 @ 0x1800E8FE8 (sub_1800E8FE8.c)
 *     SHOpenFolderAndSelectItems @ 0x180251500 (SHOpenFolderAndSelectItems.c)
 * Callees:
 *     <none>
 */

bool sub_1801247D0()
{
  DWORD v0; // eax

  v0 = pdwReturnedProductType;
  if ( !pdwReturnedProductType )
  {
    GetProductInfo(0xAu, 0, 0, 0, &pdwReturnedProductType);
    v0 = 0;
    pdwReturnedProductType = 0;
  }
  return v0 == 119;
}
