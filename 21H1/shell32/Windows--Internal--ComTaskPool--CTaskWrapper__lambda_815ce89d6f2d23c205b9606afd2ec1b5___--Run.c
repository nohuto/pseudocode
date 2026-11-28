/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_815ce89d6f2d23c205b9606afd2ec1b5___::Run @ 0x69BFDCF0
 * Callers:
 *     <none>
 * Callees:
 *     _ShellExecuteExW@4 @ 0x69954310 (_ShellExecuteExW@4.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

BOOL __stdcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_815ce89d6f2d23c205b9606afd2ec1b5___::Run(int a1)
{
  size_t v2; // [esp-4h] [ebp-48h]
  SHELLEXECUTEINFOW pExecInfo; // [esp+4h] [ebp-40h] BYREF

  LODWORD(v2) = 56;
  pExecInfo.cbSize = 60;
  memset(&pExecInfo.fMask, 0, v2);
  pExecInfo.lpFile = *(LPCWSTR *)(a1 + 12);
  pExecInfo.fMask = 67109632;
  pExecInfo.nShow = 1;
  return ShellExecuteExW(&pExecInfo);
}
