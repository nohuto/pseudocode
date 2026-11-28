/*
 * XREFs of NtfsUpdateFileTimestampsForChange @ 0x1C013CCA0
 * Callers:
 *     NtfsSetShortNameInfo @ 0x1C00D20E4 (NtfsSetShortNameInfo.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C0128B60 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsCommonCleanup @ 0x1C012D360 (NtfsCommonCleanup.c)
 *     NtfsSetLinkInfo @ 0x1C0133620 (NtfsSetLinkInfo.c)
 *     NtfsSetRenameInfo @ 0x1C0138DC4 (NtfsSetRenameInfo.c)
 *     NtfsCreateOrGetObjectId @ 0x1C013C168 (NtfsCreateOrGetObjectId.c)
 *     NtfsCommonSetSecurityInfo @ 0x1C013C880 (NtfsCommonSetSecurityInfo.c)
 *     NtfsCommonSetEa @ 0x1C013F670 (NtfsCommonSetEa.c)
 *     NtfsDeleteObjectId @ 0x1C016083C (NtfsDeleteObjectId.c)
 *     NtfsSetEncryption @ 0x1C0228408 (NtfsSetEncryption.c)
 *     NtfsSetObjectId @ 0x1C0237370 (NtfsSetObjectId.c)
 *     NtfsSetObjectIdExtendedInfo @ 0x1C023766C (NtfsSetObjectIdExtendedInfo.c)
 *     NtfsDeleteReparsePoint @ 0x1C023E4B4 (NtfsDeleteReparsePoint.c)
 *     NtfsSetReparsePointInternal @ 0x1C023FEE8 (NtfsSetReparsePointInternal.c)
 *     TxfRedoCreateAttr @ 0x1C02731E4 (TxfRedoCreateAttr.c)
 *     TxfRedoRemoveAttr @ 0x1C0275D54 (TxfRedoRemoveAttr.c)
 *     TxfUndoCreateAttr @ 0x1C027F208 (TxfUndoCreateAttr.c)
 * Callees:
 *     NtfsUpdateFileTimestampsFromNonpagedFcb @ 0x1C012D270 (NtfsUpdateFileTimestampsFromNonpagedFcb.c)
 */

__int64 __fastcall NtfsUpdateFileTimestampsForChange(__int64 a1, __int64 a2)
{
  __int64 v4; // rsi
  int v5; // r11d
  char v6; // r10
  unsigned int v7; // r11d
  __int64 result; // rax
  int v9; // r11d
  int v10; // eax
  __int64 v11; // [rsp+38h] [rbp+10h] BYREF

  if ( (*(_DWORD *)(a2 + 4) & 0x20) != 0 )
  {
    NtfsUpdateFileTimestampsFromNonpagedFcb(a1, 0LL);
    v10 = v9 | 0x200000;
    if ( (v9 & 0x400000) == 0 )
      v10 = v9;
    v7 = v10;
  }
  else
  {
    v4 = MEMORY[0xFFFFF78000000014];
    v11 = MEMORY[0xFFFFF78000000014];
    NtfsUpdateFileTimestampsFromNonpagedFcb(a1, &v11);
    if ( (v6 & 4) == 0 )
      *(_QWORD *)(a1 + 144) = v4;
    v7 = v5 | 0x200000;
  }
  result = v7 & *(_DWORD *)(a2 + 4);
  if ( (_DWORD)result != v7 )
    _InterlockedOr((volatile signed __int32 *)(a2 + 4), v7);
  return result;
}
