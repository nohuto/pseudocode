/*
 * XREFs of ?OnUniqueLeafCountChanged@CDefViewSink@@UAGJXZ @ 0x69A43980
 * Callers:
 *     <none>
 * Callees:
 *     ?_Invoke@CDefViewSink@@AAEJIIJ@Z @ 0x6996567F (-_Invoke@CDefViewSink@@AAEJIIJ@Z.c)
 */

int __userpurge CDefViewSink::OnUniqueLeafCountChanged@<eax>(
        unsigned int a1@<ebx>,
        unsigned int a2@<edi>,
        CDefViewSink *this)
{
  return CDefViewSink::_Invoke(this, a1, a2, 0x4B2u, (unsigned int)this);
}
