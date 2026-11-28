/*
 * XREFs of TxfDeleteSavedDeletedLink @ 0x1C002C114
 * Callers:
 *     TxfDeleteSavedDeletedLinkList @ 0x1C002C0C0 (TxfDeleteSavedDeletedLinkList.c)
 *     TxfAddSavedDeletedLink @ 0x1C002E980 (TxfAddSavedDeletedLink.c)
 *     TxfRestoreIsoSnapshots @ 0x1C025AC7C (TxfRestoreIsoSnapshots.c)
 * Callees:
 *     <none>
 */

void __fastcall TxfDeleteSavedDeletedLink(_QWORD *P)
{
  void *v2; // rcx

  v2 = (void *)P[3];
  if ( v2 )
    ExFreePoolWithTag(v2, 0);
  ExFreePoolWithTag(P, 0);
}
