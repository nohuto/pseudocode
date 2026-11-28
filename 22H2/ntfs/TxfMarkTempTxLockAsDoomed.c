/*
 * XREFs of TxfMarkTempTxLockAsDoomed @ 0x1C005C974
 * Callers:
 *     TxfTransDoNextUndo @ 0x1C0277048 (TxfTransDoNextUndo.c)
 * Callees:
 *     <none>
 */

void __fastcall TxfMarkTempTxLockAsDoomed(__int64 a1)
{
  struct _ERESOURCE *v2; // rcx

  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 136), 1u);
  v2 = *(struct _ERESOURCE **)(a1 + 136);
  *(_DWORD *)(a1 + 4) |= 0x8000000u;
  ExReleaseResourceLite(v2);
}
