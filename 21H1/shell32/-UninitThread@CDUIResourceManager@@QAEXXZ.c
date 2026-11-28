/*
 * XREFs of ?UninitThread@CDUIResourceManager@@QAEXXZ @ 0x698F17D4
 * Callers:
 *     ??1CDetailsContainer@@UAE@XZ @ 0x698DCF67 (--1CDetailsContainer@@UAE@XZ.c)
 *     ??1CStatusBarModuleInner@@UAE@XZ @ 0x698F84E7 (--1CStatusBarModuleInner@@UAE@XZ.c)
 *     ??_EBannerContainer@Banners@FileExplorer@Windows@Microsoft@@UAEPAXI@Z @ 0x698F93E0 (--_EBannerContainer@Banners@FileExplorer@Windows@Microsoft@@UAEPAXI@Z.c)
 *     ??1?$CThreadAffineObjectWithDUIResource@$1?g_resourceManagerBannersDUI@@3VCDUIResourceManager@@A@@QAE@XZ @ 0x69974356 (--1-$CThreadAffineObjectWithDUIResource@$1-g_resourceManagerBannersDUI@@3VCDUIResourceManager@@A.c)
 *     ??1?$CThreadAffineObjectWithDUIResource@$1?g_resmgrOperationStatusMgrDUI@@3VCDUIResourceManager@@A@@QAE@XZ @ 0x69B1B84E (--1-$CThreadAffineObjectWithDUIResource@$1-g_resmgrOperationStatusMgrDUI@@3VCDUIResourceManager@.c)
 *     ??1COperationStatusService@@EAE@XZ @ 0x69B1B96C (--1COperationStatusService@@EAE@XZ.c)
 *     ??_ECheckboxContentElement@@UAEPAXI@Z @ 0x69C2D8B0 (--_ECheckboxContentElement@@UAEPAXI@Z.c)
 *     ??_GCheckboxElement@@UAEPAXI@Z @ 0x69C2D930 (--_GCheckboxElement@@UAEPAXI@Z.c)
 *     ??1?$CThreadAffineObjectWithDUIResource@$1?g_resmgrIndividualConflictsDialogDUI@@3VCDUIResourceManager@@A@@QAE@XZ @ 0x69C2FFAE (--1-$CThreadAffineObjectWithDUIResource@$1-g_resmgrIndividualConflictsDialogDUI@@3VCDUIResourceM.c)
 *     ??1IndividualConflictsDialogHWNDElement@@UAE@XZ @ 0x69C3015D (--1IndividualConflictsDialogHWNDElement@@UAE@XZ.c)
 * Callees:
 *     ?_UninitParserForThread@CDUIResourceManager@@AAEXXZ @ 0x698F181C (-_UninitParserForThread@CDUIResourceManager@@AAEXXZ.c)
 *     ?_UnregisterElements@CDUIResourceManager@@AAEXI@Z @ 0x698F98CB (-_UnregisterElements@CDUIResourceManager@@AAEXI@Z.c)
 */

void __thiscall CDUIResourceManager::UninitThread(DWORD *this)
{
  unsigned int v3; // [esp-4h] [ebp-8h]

  CDUIResourceManager::_UninitParserForThread((CDUIResourceManager *)this);
  UnInitThread();
  AcquireSRWLockExclusive((PSRWLOCK)this);
  if ( this[2]-- == 1 )
  {
    TlsFree(this[3]);
    v3 = this[9];
    this[3] = -1;
    CDUIResourceManager::_UnregisterElements((CDUIResourceManager *)this, v3);
    UnInitProcessPriv(&_ImageBase);
  }
  ReleaseSRWLockExclusive((PSRWLOCK)this);
}
