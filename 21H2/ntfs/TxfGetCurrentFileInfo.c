/*
 * XREFs of TxfGetCurrentFileInfo @ 0x1C0158C94
 * Callers:
 *     NtfsFindPrefix @ 0x1C0103B50 (NtfsFindPrefix.c)
 *     NtfsCommonCreate @ 0x1C010BA30 (NtfsCommonCreate.c)
 *     NtfsCreateNewFile @ 0x1C011C970 (NtfsCreateNewFile.c)
 *     NtfsSetLinkInfo @ 0x1C0133620 (NtfsSetLinkInfo.c)
 *     NtfsSetRenameInfo @ 0x1C0138DC4 (NtfsSetRenameInfo.c)
 *     NtfsIsReparseRequired @ 0x1C015895C (NtfsIsReparseRequired.c)
 *     NtfsQueryAttributeTagInfo @ 0x1C0158A4C (NtfsQueryAttributeTagInfo.c)
 *     NtfsFillStatInfoWithoutEffectiveAccess @ 0x1C01F1E98 (NtfsFillStatInfoWithoutEffectiveAccess.c)
 *     NtfsIsPosixRenameAllowed @ 0x1C0210E94 (NtfsIsPosixRenameAllowed.c)
 * Callees:
 *     TxfUseCurrentFileInfo @ 0x1C0155B90 (TxfUseCurrentFileInfo.c)
 *     TxfGetTransFileInfo @ 0x1C025D8B8 (TxfGetTransFileInfo.c)
 */

__int64 __fastcall TxfGetCurrentFileInfo(__int64 a1, __int64 a2, int a3, int a4, __int64 a5)
{
  unsigned int v7; // ecx
  __int64 result; // rax
  unsigned int v9; // [rsp+38h] [rbp+10h] BYREF
  unsigned int v10; // [rsp+40h] [rbp+18h] BYREF

  v10 = 0;
  v9 = 0;
  if ( !*(_QWORD *)(a2 + 328) || TxfUseCurrentFileInfo(a1, a2, a4, a5) )
  {
    v7 = *(_DWORD *)(a2 + 176);
    result = *(unsigned int *)(a2 + 180);
  }
  else
  {
    TxfGetTransFileInfo(a2, &v10, &v9);
    v7 = v10;
    result = v9;
  }
  if ( a3 )
    return v7;
  return result;
}
