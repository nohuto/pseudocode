/*
 * XREFs of ?OnItemsAdded@CDefViewSink@@UAGJIIIW4CHANGE_INDEX_TYPE@@@Z @ 0x699864F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Invoke@CDefViewSink@@AAEJIIJ@Z @ 0x6996567F (-_Invoke@CDefViewSink@@AAEJIIJ@Z.c)
 */

int __userpurge CDefViewSink::OnItemsAdded@<eax>(
        unsigned int a1@<ebx>,
        unsigned int a2@<edi>,
        WPARAM a3,
        int a4,
        int a5,
        int a6)
{
  return CDefViewSink::_Invoke((CDefViewSink *)a3, a1, a2, 0x4AEu, a3);
}
