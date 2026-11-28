/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3ce6376d30c931f024c3b85f80d68658___::Run @ 0x10355DA0
 * Callers:
 *     <none>
 * Callees:
 *     _memset @ 0x10127BEE (_memset.c)
 */

BOOL __stdcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3ce6376d30c931f024c3b85f80d68658___::Run(int a1)
{
  SHELLEXECUTEINFOW pExecInfo; // [esp+0h] [ebp-3Ch] BYREF

  memset(&pExecInfo.fMask, 0, 0x3C00000038uLL);
  pExecInfo.fMask = 67109632;
  pExecInfo.lpFile = (LPCWSTR)L"https://go.microsoft.com/fwlink/?LinkId=624559";
  pExecInfo.nShow = 1;
  return ShellExecuteExW(&pExecInfo);
}
