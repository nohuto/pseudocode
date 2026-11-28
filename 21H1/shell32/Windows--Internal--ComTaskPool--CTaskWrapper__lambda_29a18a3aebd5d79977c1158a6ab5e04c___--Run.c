/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_29a18a3aebd5d79977c1158a6ab5e04c___::Run @ 0x69989950
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryStateRepositoryForUseURLWorker@StateRepositoryFileTypeAssocReader@@AAEJPA_N@Z @ 0x69A72245 (-QueryStateRepositoryForUseURLWorker@StateRepositoryFileTypeAssocReader@@AAEJPA_N@Z.c)
 */

int __stdcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_29a18a3aebd5d79977c1158a6ab5e04c___::Run(int a1)
{
  int result; // eax

  result = StateRepositoryFileTypeAssocReader::QueryStateRepositoryForUseURLWorker(
             *(StateRepositoryFileTypeAssocReader **)(a1 + 16),
             **(bool ***)(a1 + 20));
  **(_DWORD **)(a1 + 12) = result;
  return result;
}
