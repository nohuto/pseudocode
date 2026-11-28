/*
 * XREFs of ?UnpublishAllForUser@CWSDPublisher@@UAGJABU_GUID@@PBGW4UNPUBLISH_ALL_FLAGS@@@Z @ 0x69B8D960
 * Callers:
 *     <none>
 * Callees:
 *     ?_UnpublishAll@CWSDPublisher@@AAEJABU_GUID@@PBGW4UNPUBLISH_ALL_FLAGS@@@Z @ 0x69B90706 (-_UnpublishAll@CWSDPublisher@@AAEJABU_GUID@@PBGW4UNPUBLISH_ALL_FLAGS@@@Z.c)
 */

int __stdcall CWSDPublisher::UnpublishAllForUser(int a1, int a2, int a3, int a4)
{
  return CWSDPublisher::_UnpublishAll(a2, a3, a4);
}
