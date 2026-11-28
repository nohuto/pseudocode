/*
 * XREFs of TxfGetCurrentFileInfo @ 0x1C00D5A90
 * Callers:
 *     NtfsIsReparseRequired @ 0x1C00D3D08 (NtfsIsReparseRequired.c)
 *     NtfsQueryAttributeTagInfo @ 0x1C00D46A0 (NtfsQueryAttributeTagInfo.c)
 *     NtfsFindPrefix @ 0x1C00D6210 (NtfsFindPrefix.c)
 *     NtfsCommonCreate @ 0x1C00F0790 (NtfsCommonCreate.c)
 *     NtfsSetLinkInfo @ 0x1C00FC06C (NtfsSetLinkInfo.c)
 *     NtfsSetRenameInfo @ 0x1C0100C6C (NtfsSetRenameInfo.c)
 *     NtfsCreateNewFile @ 0x1C012C9C0 (NtfsCreateNewFile.c)
 *     NtfsFillStatInfoWithoutEffectiveAccess @ 0x1C01EE358 (NtfsFillStatInfoWithoutEffectiveAccess.c)
 *     NtfsIsPosixRenameAllowed @ 0x1C020D264 (NtfsIsPosixRenameAllowed.c)
 * Callees:
 *     TxfUseCurrentFileInfo @ 0x1C00D5C7C (TxfUseCurrentFileInfo.c)
 *     TxfGetTransFileInfo @ 0x1C0258A78 (TxfGetTransFileInfo.c)
 */

__int64 __fastcall TxfGetCurrentFileInfo(__int64 a1, __int64 a2, int a3, unsigned int a4, __int64 a5)
{
  unsigned int v7; // ecx
  __int64 result; // rax
  unsigned int v9; // [rsp+38h] [rbp+10h] BYREF
  unsigned int v10; // [rsp+40h] [rbp+18h] BYREF

  v10 = 0;
  v9 = 0;
  if ( !*(_QWORD *)(a2 + 320) || (unsigned int)TxfUseCurrentFileInfo(a1, a2, a4, a5) )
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
