/*
 * XREFs of _COperationStatusService_CreateInstance@12 @ 0x69B2D5F0
 * Callers:
 *     <none>
 * Callees:
 *     ?s_CreateInstance@COperationStatusService@@SGJABU_GUID@@PAPAX@Z @ 0x69B2CEBE (-s_CreateInstance@COperationStatusService@@SGJABU_GUID@@PAPAX@Z.c)
 */

int __stdcall COperationStatusService_CreateInstance(int a1, const IID *a2, void **a3)
{
  return COperationStatusService::s_CreateInstance(a2, a3);
}
