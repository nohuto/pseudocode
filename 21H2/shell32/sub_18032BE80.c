/*
 * XREFs of sub_18032BE80 @ 0x18032BE80
 * Callers:
 *     sub_180158930 @ 0x180158930 (sub_180158930.c)
 *     SHELL32_CreateDefaultOperationDataProvider @ 0x1802CBFB0 (SHELL32_CreateDefaultOperationDataProvider.c)
 * Callees:
 *     sub_180324A84 @ 0x180324A84 (sub_180324A84.c)
 */

__int64 __fastcall sub_18032BE80(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 16));
  if ( !v1 && a1 )
    sub_180324A84((char *)a1);
  return v1;
}
