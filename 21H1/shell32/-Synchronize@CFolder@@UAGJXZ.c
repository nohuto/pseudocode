/*
 * XREFs of ?Synchronize@CFolder@@UAGJXZ @ 0x69CCB9C0
 * Callers:
 *     <none>
 * Callees:
 *     _ShellExecuteExW@4 @ 0x69954310 (_ShellExecuteExW@4.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

unsigned int __stdcall CFolder::Synchronize(CFolder *this)
{
  signed int v1; // esi
  signed int LastError; // eax
  size_t v4; // [esp-4h] [ebp-4Ch]
  SHELLEXECUTEINFOW pExecInfo; // [esp+8h] [ebp-40h] BYREF

  v1 = 0;
  if ( *((_DWORD *)this + 3) )
    return -2147024891;
  LODWORD(v4) = 60;
  memset(&pExecInfo, 0, v4);
  pExecInfo.lpIDList = (void *)*((_DWORD *)this + 16);
  pExecInfo.cbSize = 60;
  pExecInfo.fMask = 16396;
  pExecInfo.lpVerb = L"synchronize";
  pExecInfo.nShow = 1;
  if ( !ShellExecuteExW(&pExecInfo) )
  {
    LastError = GetLastError();
    v1 = LastError;
    if ( LastError > 0 )
      return (unsigned __int16)LastError | 0x80070000;
  }
  return v1;
}
