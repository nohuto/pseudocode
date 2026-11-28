/*
 * XREFs of _IsDirectXAppRunningFullScreen@0 @ 0x69CBCAE8
 * Callers:
 *     ?DoAutorun@CAutoPlayParams@@QAEJXZ @ 0x69ACA861 (-DoAutorun@CAutoPlayParams@@QAEJXZ.c)
 * Callees:
 *     _TestExclusiveModeMutex @ 0x69CBCA9B (_TestExclusiveModeMutex.c)
 */

BOOL __stdcall IsDirectXAppRunningFullScreen()
{
  BOOL v0; // edi
  HANDLE v1; // eax
  void *v2; // esi
  DWORD v3; // eax

  v0 = 0;
  v1 = OpenMutexW(0x100000u, 0, L"Local\\__DDrawCheckExclMode__");
  v2 = v1;
  if ( v1 )
  {
    v3 = WaitForSingleObject(v1, 0x1Eu);
    if ( !v3 || v3 == 128 )
    {
      v0 = TestExclusiveModeMutex();
      ReleaseMutex(v2);
    }
    CloseHandle(v2);
  }
  return v0;
}
