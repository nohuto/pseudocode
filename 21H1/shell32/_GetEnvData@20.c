/*
 * XREFs of _GetEnvData@20 @ 0x69A12B00
 * Callers:
 *     _AddEnhancedData@8 @ 0x69A175BD (_AddEnhancedData@8.c)
 *     _PifMgr_GetProperties@20 @ 0x69A184F0 (_PifMgr_GetProperties@20.c)
 * Callees:
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

int __stdcall GetEnvData(int a1, int a2, CHAR *a3, size_t Size)
{
  int v4; // esi
  size_t v6; // [esp-4h] [ebp-8h]

  LODWORD(v6) = Size;
  memset(a3, 0, v6);
  if ( (unsigned int)Size < 0x58 )
    return 0;
  v4 = *(_DWORD *)(a2 + 4);
  if ( v4 )
  {
    qmemcpy(a3, (const void *)(v4 + 338), 0x58u);
    a3[83] = 0;
  }
  if ( (Size & 0x800000000LL) == 0 )
    CharToOemBuffA(a3 + 4, a3 + 4, 0x50u);
  return 88;
}
