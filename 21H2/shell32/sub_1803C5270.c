/*
 * XREFs of sub_1803C5270 @ 0x1803C5270
 * Callers:
 *     sub_1803C52F0 @ 0x1803C52F0 (sub_1803C52F0.c)
 * Callees:
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 */

__int64 __fastcall sub_1803C5270(__int64 a1)
{
  unsigned int v1; // ebx

  v1 = 0;
  if ( !*(_DWORD *)(a1 + 28)
    && !(unsigned int)SHCORE_130(14LL)
    && (_InterlockedExchange(&dword_180706FD0, 3) & 1) == 0
    && !(unsigned int)SHCORE_162(sub_1803C5F00, 0LL, 0LL, 0LL, 0LL, 0LL, 16) )
  {
    return (unsigned int)sub_1800B4744();
  }
  return v1;
}
