/*
 * XREFs of ?UnpublishAll@CWSDPublisher@@UAGJABU_GUID@@W4UNPUBLISH_ALL_FLAGS@@@Z @ 0x69B8D940
 * Callers:
 *     <none>
 * Callees:
 *     ?_UnpublishAll@CWSDPublisher@@AAEJABU_GUID@@PBGW4UNPUBLISH_ALL_FLAGS@@@Z @ 0x69B90706 (-_UnpublishAll@CWSDPublisher@@AAEJABU_GUID@@PBGW4UNPUBLISH_ALL_FLAGS@@@Z.c)
 */

int __stdcall CWSDPublisher::UnpublishAll(int a1, int a2, int a3)
{
  return CWSDPublisher::_UnpublishAll(a2, 0, a3);
}
