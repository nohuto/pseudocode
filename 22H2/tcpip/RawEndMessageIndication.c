/*
 * XREFs of RawEndMessageIndication @ 0x1C0092CD0
 * Callers:
 *     RawDeliverDatagrams @ 0x1C0092AA4 (RawDeliverDatagrams.c)
 *     RawTlProviderReleaseIndicationList @ 0x1C011DE30 (RawTlProviderReleaseIndicationList.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall RawEndMessageIndication(_QWORD *a1)
{
  _QWORD *v2; // rdi
  void *v3; // rcx
  __int64 result; // rax

  do
  {
    v2 = a1;
    a1 = (_QWORD *)*a1;
    NetioDereferenceNetBufferList(v2[9], 0LL);
    v3 = (void *)v2[4];
    if ( v3 )
      ExFreePoolWithTag(v3, 0);
    result = FsbFree(v2);
  }
  while ( a1 );
  return result;
}
