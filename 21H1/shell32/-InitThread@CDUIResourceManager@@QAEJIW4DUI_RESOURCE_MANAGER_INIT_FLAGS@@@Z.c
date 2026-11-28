/*
 * XREFs of ?InitThread@CDUIResourceManager@@QAEJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x698AF1B9
 * Callers:
 *     ??0BannerContainer@Banners@FileExplorer@Windows@Microsoft@@QAE@XZ @ 0x698DB4FF (--0BannerContainer@Banners@FileExplorer@Windows@Microsoft@@QAE@XZ.c)
 *     ?_Initialize@CStatusBarModuleInner@@AAEJPAPAVElement@DirectUI@@@Z @ 0x698DC7BF (-_Initialize@CStatusBarModuleInner@@AAEJPAPAVElement@DirectUI@@@Z.c)
 *     ??0CStatusBarModuleInner@@QAE@XZ @ 0x698DD148 (--0CStatusBarModuleInner@@QAE@XZ.c)
 *     ??0CDetailsContainer@@QAE@XZ @ 0x698DD239 (--0CDetailsContainer@@QAE@XZ.c)
 *     ??0?$CThreadAffineObjectWithDUIResource@$1?g_resmgrOperationStatusMgrDUI@@3VCDUIResourceManager@@A@@QAE@IW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x69B1AE27 (--0-$CThreadAffineObjectWithDUIResource@$1-g_resmgrOperationStatusMgrDUI@@3VCDUIResourceManager@.c)
 *     ?_EnsureInitializedDUI@?$CThreadAffineObjectWithDUIResource@$1?g_resmgrOperationStatusMgrDUI@@3VCDUIResourceManager@@A@@IAEJXZ @ 0x69B248C8 (-_EnsureInitializedDUI@-$CThreadAffineObjectWithDUIResource@$1-g_resmgrOperationStatusMgrDUI@@3V.c)
 *     ??0IndividualConflictsDialogHWNDElement@@QAE@XZ @ 0x69C2FE4C (--0IndividualConflictsDialogHWNDElement@@QAE@XZ.c)
 *     ?_Initialize@IndividualConflictsDialogHWNDElement@@AAEJW4OPERATION_TYPE@@PAUIShellItem@@1PAUIConflictDialogData@@PAUIConflictInterruptFilter@@PAVCollectedConflictTelemetry@@@Z @ 0x69C3472D (-_Initialize@IndividualConflictsDialogHWNDElement@@AAEJW4OPERATION_TYPE@@PAUIShellItem@@1PAUICon.c)
 * Callees:
 *     ?SHKeepDUIInitializedForThread@@YGJI@Z @ 0x698AF263 (-SHKeepDUIInitializedForThread@@YGJI@Z.c)
 *     ?_InitParserForThread@CDUIResourceManager@@AAEJXZ @ 0x698AF2F2 (-_InitParserForThread@CDUIResourceManager@@AAEJXZ.c)
 *     ?_RegisterElements@CDUIResourceManager@@AAEJXZ @ 0x698AF3AE (-_RegisterElements@CDUIResourceManager@@AAEJXZ.c)
 *     ?_UnregisterElements@CDUIResourceManager@@AAEXI@Z @ 0x698F98CB (-_UnregisterElements@CDUIResourceManager@@AAEXI@Z.c)
 */

int __thiscall CDUIResourceManager::InitThread(int this, int a2, char a3)
{
  int inited; // edi
  DWORD v5; // eax
  unsigned int v7; // [esp-8h] [ebp-14h]
  unsigned int v8; // [esp-4h] [ebp-10h]

  AcquireSRWLockExclusive((PSRWLOCK)this);
  if ( !*(_DWORD *)(this + 8) )
  {
    inited = InitProcessPriv(14, &_ImageBase, 1, 1, (a3 & 2) == 0);
    if ( inited < 0 )
      goto LABEL_10;
    inited = CDUIResourceManager::_RegisterElements((CDUIResourceManager *)this);
    if ( inited >= 0 )
    {
      v5 = TlsAlloc();
      *(_DWORD *)(this + 12) = v5;
      if ( v5 != -1 )
        goto LABEL_5;
      inited = -2147467259;
      CDUIResourceManager::_UnregisterElements((CDUIResourceManager *)this, *(_DWORD *)(this + 36));
    }
    UnInitProcessPriv(&_ImageBase);
    if ( inited < 0 )
      goto LABEL_10;
  }
LABEL_5:
  inited = InitThread(a2);
  if ( inited >= 0 )
  {
    inited = CDUIResourceManager::_InitParserForThread((CDUIResourceManager *)this);
    if ( inited < 0 )
      UnInitThread();
    else
      ++*(_DWORD *)(this + 8);
    if ( inited >= 0 )
      goto LABEL_9;
  }
  if ( !*(_DWORD *)(this + 8) )
  {
    TlsFree(*(_DWORD *)(this + 12));
    v7 = *(_DWORD *)(this + 36);
    *(_DWORD *)(this + 12) = -1;
    CDUIResourceManager::_UnregisterElements((CDUIResourceManager *)this, v7);
    UnInitProcessPriv(&_ImageBase);
  }
  if ( inited >= 0 )
LABEL_9:
    SHKeepDUIInitializedForThread(v8);
LABEL_10:
  ReleaseSRWLockExclusive((PSRWLOCK)this);
  return inited;
}
