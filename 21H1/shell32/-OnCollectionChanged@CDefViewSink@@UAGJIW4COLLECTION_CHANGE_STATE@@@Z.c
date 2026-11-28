/*
 * XREFs of ?OnCollectionChanged@CDefViewSink@@UAGJIW4COLLECTION_CHANGE_STATE@@@Z @ 0x699864A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Invoke@CDefViewSink@@AAEJIIJ@Z @ 0x6996567F (-_Invoke@CDefViewSink@@AAEJIIJ@Z.c)
 */

int __userpurge CDefViewSink::OnCollectionChanged@<eax>(
        unsigned int a1@<ebx>,
        unsigned int a2@<edi>,
        WPARAM a3,
        int a4)
{
  return CDefViewSink::_Invoke((CDefViewSink *)a3, a1, a2, 0x4AEu, a3);
}
