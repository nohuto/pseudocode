/*
 * XREFs of ?OnGetCountDone@CDefViewSink@@UAGJIW4COUNT_TYPE@@J@Z @ 0x699864C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Invoke@CDefViewSink@@AAEJIIJ@Z @ 0x6996567F (-_Invoke@CDefViewSink@@AAEJIIJ@Z.c)
 */

int __userpurge CDefViewSink::OnGetCountDone@<eax>(
        unsigned int a1@<ebx>,
        unsigned int a2@<edi>,
        WPARAM a3,
        int a4,
        int a5)
{
  return CDefViewSink::_Invoke((CDefViewSink *)a3, a1, a2, 1200 - (a4 != 1), a3);
}
