/*
 * XREFs of NlsProcessInitialize @ 0x18004AA1C
 * Callers:
 *     BaseNlsDllInitialize @ 0x18004A9AC (BaseNlsDllInitialize.c)
 * Callees:
 *     MakeLocHashNode @ 0x18004AAF0 (MakeLocHashNode.c)
 *     SetupAnsiOemCodeHashNodes @ 0x18004ABF8 (SetupAnsiOemCodeHashNodes.c)
 *     SetupMainNlsFiles @ 0x18004ADB4 (SetupMainNlsFiles.c)
 *     AllocTables @ 0x18004B038 (AllocTables.c)
 *     NlsDestroyAnsiOemCodeHashNodes @ 0x1800F6320 (NlsDestroyAnsiOemCodeHashNodes.c)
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
          qword_1802B7B70 = 0LL;
          word_1802B81F4 = 0;
          word_1802B81F6 = 1;
          Event = 0LL;
          IsNlsProcessInitialized = 1;
        }
      }
    }
  }
  return v0;
}
