/*
 * XREFs of TxfGetTransFileInfo @ 0x1C025D8B8
 * Callers:
 *     NtfsGetReparsePoint @ 0x1C00FC35C (NtfsGetReparsePoint.c)
 *     NtfsQueryStatInfo @ 0x1C01035F0 (NtfsQueryStatInfo.c)
 *     NtfsFindPrefix @ 0x1C0103B50 (NtfsFindPrefix.c)
 *     NtfsCommonCreate @ 0x1C010BA30 (NtfsCommonCreate.c)
 *     NtfsCreateNewFile @ 0x1C011C970 (NtfsCreateNewFile.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C0128B60 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsOverwriteAttr @ 0x1C01425C0 (NtfsOverwriteAttr.c)
 *     TxfGetCurrentFileInfo @ 0x1C0158C94 (TxfGetCurrentFileInfo.c)
 * Callees:
 *     TxfGetFcbInfo @ 0x1C0162168 (TxfGetFcbInfo.c)
 */

void __fastcall TxfGetTransFileInfo(__int64 a1, _DWORD *a2, _DWORD *a3)
{
  __int64 *FcbInfo; // rax

  FcbInfo = TxfGetFcbInfo(a1, 1, 0);
  if ( FcbInfo )
  {
    *a2 = *((_DWORD *)FcbInfo + 16);
    *a3 = *((_DWORD *)FcbInfo + 17);
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a1 + 328) + 136LL));
  }
  else
  {
    *a2 = *(_DWORD *)(a1 + 176);
    *a3 = *(_DWORD *)(a1 + 180);
  }
}
