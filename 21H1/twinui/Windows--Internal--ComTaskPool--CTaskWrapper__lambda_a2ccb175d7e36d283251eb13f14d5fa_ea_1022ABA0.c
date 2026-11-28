/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a2ccb175d7e36d283251eb13f14d5fa9__const_&_::Run @ 0x1022ABA0
 * Callers:
 *     <none>
 * Callees:
 *     ?DeleteRegKey@CDataPersistence@DataPersistence@@AAEJPBG0@Z @ 0x1022A781 (-DeleteRegKey@CDataPersistence@DataPersistence@@AAEJPBG0@Z.c)
 */

unsigned int __stdcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a2ccb175d7e36d283251eb13f14d5fa9__const___::Run(
        int a1)
{
  return DataPersistence::CDataPersistence::DeleteRegKey(
           *(DataPersistence::CDataPersistence **)(a1 + 12),
           *(unsigned __int16 **)(*(_DWORD *)(a1 + 16) + 4),
           *(const unsigned __int16 **)(*(_DWORD *)(a1 + 20) + 4));
}
