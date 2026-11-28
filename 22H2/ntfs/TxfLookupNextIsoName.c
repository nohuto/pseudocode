/*
 * XREFs of TxfLookupNextIsoName @ 0x1C016E6B8
 * Callers:
 *     TxfCheckName @ 0x1C002C644 (TxfCheckName.c)
 *     TxfIsNameVisibleInParent @ 0x1C00552B8 (TxfIsNameVisibleInParent.c)
 *     TxfCheckTargetForRename @ 0x1C0103B58 (TxfCheckTargetForRename.c)
 *     NtfsBuildRelativeName @ 0x1C014C3A0 (NtfsBuildRelativeName.c)
 *     TxfCheckNamePair @ 0x1C015BAC4 (TxfCheckNamePair.c)
 *     TxfCheckPathComponent @ 0x1C016DDD8 (TxfCheckPathComponent.c)
 * Callees:
 *     TxfMatchIsoNames @ 0x1C016E760 (TxfMatchIsoNames.c)
 */

_QWORD *__fastcall TxfLookupNextIsoName(__int64 a1, void *a2, int a3, PVOID *a4, _QWORD *a5)
{
  _QWORD *v5; // rbx
  _RTL_AVL_TABLE *v6; // rbp
  NTSTATUS v7; // esi
  _QWORD *v11; // rax
  _QWORD *v12; // rdi
  NTSTATUS matched; // eax
  __int16 v15; // ax

  v5 = 0LL;
  v6 = (_RTL_AVL_TABLE *)(a1 + 120);
  v7 = 0;
  do
  {
    v11 = RtlEnumerateGenericTableWithoutSplayingAvl(v6, a4);
    v12 = v11;
    if ( !v11 )
      break;
    matched = TxfMatchIsoNames(v6, v11, a2);
    v7 = matched;
    if ( !matched )
      goto LABEL_8;
  }
  while ( matched != -1073741197 );
  if ( v7 )
  {
LABEL_6:
    v12 = 0LL;
    goto LABEL_7;
  }
LABEL_8:
  if ( !v12 || *(__int16 *)v12 >= 0 && !a3 )
    goto LABEL_6;
  v15 = *(_WORD *)v12 & 3;
  if ( v15 == 2 )
  {
    v5 = v12;
  }
  else if ( v15 == 1 )
  {
    v5 = (_QWORD *)v12[1];
  }
LABEL_7:
  *a5 = v5;
  return v12;
}
