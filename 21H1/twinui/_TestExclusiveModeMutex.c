/*
 * XREFs of _TestExclusiveModeMutex @ 0x103CE87D
 * Callers:
 *     _IsDirectXAppRunningFullScreen@0 @ 0x103CE8C7 (_IsDirectXAppRunningFullScreen@0.c)
 * Callees:
 *     _WaitForSingleObject@8 @ 0x10126BA3 (_WaitForSingleObject@8.c)
 *     _ReleaseMutex@4 @ 0x10126BAF (_ReleaseMutex@4.c)
 *     _CloseHandle@4 @ 0x10126BE8 (_CloseHandle@4.c)
 */

BOOL TestExclusiveModeMutex()
{
  BOOL v0; // edi
  HANDLE v1; // eax
  void *v2; // esi
  DWORD v3; // eax

  v0 = 0;
  v1 = OpenMutexW(0x100000u, 0, L"Local\\__DDrawExclMode__");
  v2 = v1;
  if ( v1 )
  {
    v3 = WaitForSingleObject(v1, 0);
    if ( !v3 || v3 == 128 )
      ReleaseMutex(v2);
    else
      v0 = v3 == 258;
    CloseHandle(v2);
  }
  return v0;
}
