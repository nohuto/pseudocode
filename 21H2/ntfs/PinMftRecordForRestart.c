/*
 * XREFs of PinMftRecordForRestart @ 0x1C017E544
 * Callers:
 *     DoAction @ 0x1C017EF3C (DoAction.c)
 * Callees:
 *     NtfsPinMftRecord @ 0x1C011AC5C (NtfsPinMftRecord.c)
 *     OpenAttributeForRestart @ 0x1C0182444 (OpenAttributeForRestart.c)
 */

char __fastcall PinMftRecordForRestart(__int64 a1, __int64 a2, __int64 a3, PVOID *a4, PVOID *a5)
{
  int v8; // eax
  __int64 v10; // [rsp+60h] [rbp+18h] BYREF

  v8 = *(_DWORD *)(a2 + 4);
  v10 = (__int64)(((unsigned __int64)*(unsigned __int16 *)(a3 + 20) << 9)
                + (*(_QWORD *)(a3 + 24) << *(_BYTE *)(a2 + 488))) >> *(_BYTE *)(a2 + 492);
  if ( (v8 & 0x10) != 0 )
    OpenAttributeForRestart(a1);
  return NtfsPinMftRecord(a1, a2, &v10, 1, a4, a5, 0LL);
}
