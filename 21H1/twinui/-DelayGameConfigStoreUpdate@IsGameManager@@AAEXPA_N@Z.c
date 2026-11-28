/*
 * XREFs of ?DelayGameConfigStoreUpdate@IsGameManager@@AAEXPA_N@Z @ 0x100D7367
 * Callers:
 *     ?UpdateGameConfigStoreFromKGL@IsGameManager@@AAEJXZ @ 0x100E5606 (-UpdateGameConfigStoreFromKGL@IsGameManager@@AAEJXZ.c)
 * Callees:
 *     <none>
 */

void __thiscall IsGameManager::DelayGameConfigStoreUpdate(IsGameManager *this, bool *a2)
{
  ULONGLONG TickCount64; // rax
  DWORD v4; // ecx
  DWORD TickCount; // eax

  *a2 = 0;
  if ( *((_DWORD *)this + 14) )
  {
    TickCount64 = GetTickCount64();
    v4 = 0;
    if ( TickCount64 < *((_QWORD *)this + 8) )
      v4 = *((_DWORD *)this + 16) - TickCount64;
    if ( WaitForSingleObject(*((HANDLE *)this + 14), v4) )
    {
      TickCount = GetTickCount();
      *((_DWORD *)this + 17) = 0;
      *((_DWORD *)this + 16) = TickCount + 1000;
    }
    else
    {
      *a2 = 1;
    }
  }
}
