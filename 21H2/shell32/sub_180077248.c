/*
 * XREFs of sub_180077248 @ 0x180077248
 * Callers:
 *     sub_180074588 @ 0x180074588 (sub_180074588.c)
 * Callees:
 *     sub_180077440 @ 0x180077440 (sub_180077440.c)
 */

__int64 sub_180077248()
{
  int inited; // ebx
  __int64 v1; // r8

  inited = 0;
  if ( !byte_180702C60 )
  {
    dword_180700AC8 = TlsAlloc();
    if ( dword_180700AC8 != -1 )
    {
      dword_180700AC4 = TlsAlloc();
      if ( dword_180700AC4 == -1 )
      {
        inited = -2147024882;
        TlsFree(dword_180700AC8);
        dword_180700AC8 = -1;
        goto LABEL_6;
      }
      LOBYTE(v1) = 1;
      inited = InitProcessPriv(14LL, &_ImageBase, v1);
      if ( inited >= 0 )
      {
        InitializeCriticalSection(&stru_180704C48);
        inited = sub_180077440(0LL);
        if ( inited >= 0 )
        {
LABEL_6:
          byte_180702C60 = inited >= 0;
          return (unsigned int)inited;
        }
        DeleteCriticalSection(&stru_180704C48);
        UnInitProcessPriv(&_ImageBase);
      }
      TlsFree(dword_180700AC8);
      dword_180700AC8 = -1;
      TlsFree(dword_180700AC4);
      dword_180700AC4 = -1;
      goto LABEL_6;
    }
    inited = -2147024882;
    goto LABEL_6;
  }
  return (unsigned int)inited;
}
