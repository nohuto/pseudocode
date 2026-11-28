/*
 * XREFs of ?_SetThisInTLS@CCheckDiskDialog@@AAEJXZ @ 0x69A6C2D9
 * Callers:
 *     ?Show@CCheckDiskDialog@@UAGJPAUHWND__@@PBG@Z @ 0x69A6A840 (-Show@CCheckDiskDialog@@UAGJPAUHWND__@@PBG@Z.c)
 *     ?_ThreadProc@CCheckDiskDialog@@AAEKXZ @ 0x69A6C524 (-_ThreadProc@CCheckDiskDialog@@AAEKXZ.c)
 * Callees:
 *     <none>
 */

int __thiscall CCheckDiskDialog::_SetThisInTLS(CCheckDiskDialog *this)
{
  DWORD v2; // eax
  signed int v3; // esi
  signed int LastError; // eax
  signed int v5; // eax
  bool v6; // sf

  AcquireSRWLockExclusive(&g_srwTLSChkDskThreadData);
  v2 = g_iTLSChkDskThreadData;
  v3 = 0;
  if ( !g_iTLSChkDskThreadData )
  {
    v2 = TlsAlloc();
    g_iTLSChkDskThreadData = v2;
    if ( v2 == -1 )
    {
      LastError = GetLastError();
      v3 = LastError;
      if ( LastError > 0 )
        v3 = (unsigned __int16)LastError | 0x80070000;
      g_cTLSChkDskThreadData = 0;
      goto LABEL_11;
    }
    g_cTLSChkDskThreadData = 0;
  }
  if ( TlsSetValue(v2, this) )
  {
    ++g_cTLSChkDskThreadData;
    goto LABEL_14;
  }
  v5 = GetLastError();
  v3 = v5;
  v6 = v5 < 0;
  if ( v5 > 0 )
  {
    v3 = (unsigned __int16)v5 | 0x80070000;
LABEL_11:
    v6 = v3 < 0;
  }
  if ( !v6 )
    v3 = -2147467259;
LABEL_14:
  ReleaseSRWLockExclusive(&g_srwTLSChkDskThreadData);
  return v3;
}
