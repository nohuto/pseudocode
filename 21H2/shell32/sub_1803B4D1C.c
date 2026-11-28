/*
 * XREFs of sub_1803B4D1C @ 0x1803B4D1C
 * Callers:
 *     sub_1803B4DB0 @ 0x1803B4DB0 (sub_1803B4DB0.c)
 *     sub_1803B71F0 @ 0x1803B71F0 (sub_1803B71F0.c)
 * Callees:
 *     sub_1803B65B8 @ 0x1803B65B8 (sub_1803B65B8.c)
 */

__int64 __fastcall sub_1803B4D1C(volatile signed __int32 *lpMem)
{
  unsigned int v2; // ebx

  v2 = 0;
  AcquireSRWLockShared(&stru_180703618);
  if ( !*((_DWORD *)lpMem + 8) )
  {
    _InterlockedIncrement(lpMem);
    if ( !(unsigned int)SHCORE_162(sub_1803BB970, lpMem, 0LL, 0LL, 0LL, 0LL, 0) )
    {
      v2 = -2147467259;
      sub_1803B65B8((LPVOID)lpMem);
    }
  }
  ReleaseSRWLockShared(&stru_180703618);
  return v2;
}
