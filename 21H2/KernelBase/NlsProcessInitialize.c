/*
 * XREFs of NlsProcessInitialize @ 0x18004AA2C
 * Callers:
 *     BaseNlsDllInitialize @ 0x18004A9BC (BaseNlsDllInitialize.c)
 * Callees:
 *     MakeLocHashNode @ 0x18004AB00 (MakeLocHashNode.c)
 *     SetupAnsiOemCodeHashNodes @ 0x18004AC08 (SetupAnsiOemCodeHashNodes.c)
 *     SetupMainNlsFiles @ 0x18004ADC4 (SetupMainNlsFiles.c)
 *     AllocTables @ 0x18004B048 (AllocTables.c)
 *     NlsDestroyAnsiOemCodeHashNodes @ 0x1800F67E0 (NlsDestroyAnsiOemCodeHashNodes.c)
 */

__int64 NlsProcessInitialize()
{
  unsigned int v0; // ebx

  v0 = 0;
  if ( !IsNlsProcessInitialized )
  {
    v0 = AllocTables();
    if ( !v0 )
    {
      gSystemInstallLang = 0;
      v0 = SetupMainNlsFiles();
      if ( !v0 )
      {
        v0 = SetupAnsiOemCodeHashNodes();
        if ( !v0 )
        {
          if ( !BasepIsSecureProcess )
          {
            RtlAcquireSRWLockExclusive(&gTblPtrsLock);
            gpInvLocHashN = MakeLocHashNode(127LL);
            if ( !gpInvLocHashN )
            {
              RtlReleaseSRWLockExclusive(&gTblPtrsLock);
              NlsDestroyAnsiOemCodeHashNodes();
              return 87;
            }
            RtlReleaseSRWLockExclusive(&gTblPtrsLock);
          }
          gNlsProcessLocalCache = 0LL;
          qword_1802B8B90 = 0LL;
          word_1802B9214 = 0;
          word_1802B9216 = 1;
          Event = 0LL;
          IsNlsProcessInitialized = 1;
        }
      }
    }
  }
  return v0;
}
