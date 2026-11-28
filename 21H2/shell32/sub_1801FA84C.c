/*
 * XREFs of sub_1801FA84C @ 0x1801FA84C
 * Callers:
 *     sub_1801F403C @ 0x1801F403C (sub_1801F403C.c)
 *     sub_1801F8B0C @ 0x1801F8B0C (sub_1801F8B0C.c)
 * Callees:
 *     sub_1800DA280 @ 0x1800DA280 (sub_1800DA280.c)
 */

__int64 __fastcall sub_1801FA84C(volatile signed __int32 *pData)
{
  unsigned int v2; // ebx

  v2 = 0;
  _InterlockedIncrement(pData + 32);
  if ( !SHCreateThread(sub_1801FC270, (void *)pData, 8u, 0LL) )
  {
    sub_1800DA280(pData);
    return (unsigned int)-2147467259;
  }
  return v2;
}
