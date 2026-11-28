/*
 * XREFs of NtfsFreeBitmapBuffer @ 0x1C01621F4
 * Callers:
 *     NtfsAllocateRecord @ 0x1C011F760 (NtfsAllocateRecord.c)
 *     NtfsReserveMftRecord @ 0x1C01ABB44 (NtfsReserveMftRecord.c)
 *     NtfsBlockMftRecordAllocation @ 0x1C01F8458 (NtfsBlockMftRecordAllocation.c)
 *     NtfsVerifyAndFixMftBitmap @ 0x1C0253814 (NtfsVerifyAndFixMftBitmap.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsFreeBitmapBuffer(__int64 a1, __int64 a2)
{
  void *v2; // r8

  v2 = *(void **)(a2 + 8);
  if ( v2 != *(void **)(*(_QWORD *)(a1 + 96) + 5712LL) )
    ExFreePoolWithTag(v2, 0);
}
