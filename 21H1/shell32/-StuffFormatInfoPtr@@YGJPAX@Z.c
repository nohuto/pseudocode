/*
 * XREFs of ?StuffFormatInfoPtr@@YGJPAX@Z @ 0x69A6AD95
 * Callers:
 *     ?FormatThreadProc@@YGKPAX@Z @ 0x69A692F0 (-FormatThreadProc@@YGKPAX@Z.c)
 *     ?FormatThreadProc@CUdfFormatter@@AAGKXZ @ 0x69BFE523 (-FormatThreadProc@CUdfFormatter@@AAGKXZ.c)
 * Callees:
 *     <none>
 */

unsigned int __thiscall StuffFormatInfoPtr(void *this)
{
  unsigned int v2; // esi
  DWORD v3; // eax
  signed int LastError; // eax
  bool v5; // sf
  signed int v6; // eax
  bool v7; // sf

  v2 = 0;
  AcquireSRWLockExclusive(&stru_69D475A4);
  v3 = dword_69D46650;
  if ( dword_69D46650 )
    goto LABEL_18;
  v3 = TlsAlloc();
  dword_69D46650 = v3;
  if ( v3 == -1 )
  {
    LastError = GetLastError();
    v2 = LastError;
    v5 = LastError < 0;
    if ( LastError > 0 )
    {
      v2 = (unsigned __int16)LastError | 0x80070000;
      v5 = 1;
    }
    if ( !v5 )
    {
      dword_69D475A8 = 0;
LABEL_14:
      v2 = -2147467259;
      goto LABEL_15;
    }
    v3 = dword_69D46650;
  }
  dword_69D475A8 = 0;
  if ( !v2 )
  {
LABEL_18:
    if ( TlsSetValue(v3, this) )
    {
      ++dword_69D475A8;
    }
    else
    {
      v6 = GetLastError();
      v2 = v6;
      v7 = v6 < 0;
      if ( v6 > 0 )
      {
        v2 = (unsigned __int16)v6 | 0x80070000;
        v7 = 1;
      }
      if ( !v7 )
        goto LABEL_14;
    }
  }
LABEL_15:
  ReleaseSRWLockExclusive(&stru_69D475A4);
  return v2;
}
