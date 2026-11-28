/*
 * XREFs of sub_18010AD84 @ 0x18010AD84
 * Callers:
 *     sub_180074588 @ 0x180074588 (sub_180074588.c)
 *     sub_18010AD5C @ 0x18010AD5C (sub_18010AD5C.c)
 * Callees:
 *     <none>
 */

__int64 sub_18010AD84()
{
  __int64 result; // rax

  if ( dword_180700AC8 != -1 )
  {
    TlsFree(dword_180700AC8);
    dword_180700AC8 = -1;
  }
  if ( dword_180700AC4 != -1 )
  {
    TlsFree(dword_180700AC4);
    dword_180700AC4 = -1;
  }
  DeleteCriticalSection(&stru_180704C48);
  result = UnInitProcessPriv(&_ImageBase);
  byte_180702C60 = 0;
  return result;
}
