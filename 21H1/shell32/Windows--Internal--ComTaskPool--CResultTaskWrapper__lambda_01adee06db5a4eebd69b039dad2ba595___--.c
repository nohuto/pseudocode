/*
 * XREFs of Windows::Internal::ComTaskPool::CResultTaskWrapper__lambda_01adee06db5a4eebd69b039dad2ba595___::Run @ 0x6998A8E0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_01adee06db5a4eebd69b039dad2ba595_::operator() @ 0x6998A322 (_lambda_01adee06db5a4eebd69b039dad2ba595_--operator().c)
 */

int __stdcall Windows::Internal::ComTaskPool::CResultTaskWrapper__lambda_01adee06db5a4eebd69b039dad2ba595___::Run(
        int a1)
{
  int result; // eax

  result = lambda_01adee06db5a4eebd69b039dad2ba595_::operator()((LPCITEMIDLIST **)(a1 + 12));
  **(_DWORD **)(a1 + 24) = result;
  return result;
}
