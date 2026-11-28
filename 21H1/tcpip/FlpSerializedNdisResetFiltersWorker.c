/*
 * XREFs of FlpSerializedNdisResetFiltersWorker @ 0x1C01A1C60
 * Callers:
 *     <none>
 * Callees:
 *     FlpNdisRequestUnderReference @ 0x1C008F66C (FlpNdisRequestUnderReference.c)
 */

__int64 __fastcall FlpSerializedNdisResetFiltersWorker(__int64 a1)
{
  int v2; // r9d
  int v4; // [rsp+50h] [rbp+8h] BYREF

  v4 = 0;
  v2 = *(_DWORD *)(a1 + 840);
  if ( v2 )
    FlpNdisRequestUnderReference(a1, 0, 1u, v2, 0LL, 0, 0LL);
  return FlpNdisRequestUnderReference(a1, 0, 1u, 65806, (__int64)&v4, 4, 0LL);
}
