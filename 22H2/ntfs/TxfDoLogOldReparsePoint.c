/*
 * XREFs of TxfDoLogOldReparsePoint @ 0x1C0257EBC
 * Callers:
 *     NtfsRemoveReparsePoint @ 0x1C0204A70 (NtfsRemoveReparsePoint.c)
 *     NtfsDeleteReparsePoint @ 0x1C023A1D4 (NtfsDeleteReparsePoint.c)
 *     TxfChangeReparsePoint @ 0x1C0256524 (TxfChangeReparsePoint.c)
 * Callees:
 *     <none>
 */

bool __fastcall TxfDoLogOldReparsePoint(__int64 a1)
{
  __int64 v1; // rax
  char v2; // dl

  v1 = *(_QWORD *)(a1 + 320);
  v2 = 0;
  if ( v1 )
    return (*(_DWORD *)(v1 + 4) & 0x20000) == 0;
  return v2;
}
