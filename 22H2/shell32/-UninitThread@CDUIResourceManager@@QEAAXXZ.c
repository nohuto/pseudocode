/*
 * XREFs of ?UninitThread@CDUIResourceManager@@QEAAXXZ @ 0x18052FCE8
 * Callers:
 *     ??1?$CThreadAffineObjectWithDUIResource@$1?g_resmgrOperationStatusMgrDUI@@3VCDUIResourceManager@@A@@QEAA@XZ @ 0x18032304C (--1-$CThreadAffineObjectWithDUIResource@$1-g_resmgrOperationStatusMgrDUI@@3VCDUIResourceManager@.c)
 *     ??1COperationStatusService@@EEAA@XZ @ 0x180323114 (--1COperationStatusService@@EEAA@XZ.c)
 *     ??1CStatusBarModuleInner@@UEAA@XZ @ 0x18043E75C (--1CStatusBarModuleInner@@UEAA@XZ.c)
 *     ??1CDetailsContainer@@UEAA@XZ @ 0x18043F954 (--1CDetailsContainer@@UEAA@XZ.c)
 *     ??_ECheckboxContentElement@@UEAAPEAXI@Z @ 0x180484850 (--_ECheckboxContentElement@@UEAAPEAXI@Z.c)
 *     ??_ECheckboxElement@@UEAAPEAXI@Z @ 0x1804848C0 (--_ECheckboxElement@@UEAAPEAXI@Z.c)
 *     ??1?$CThreadAffineObjectWithDUIResource@$1?g_resmgrIndividualConflictsDialogDUI@@3VCDUIResourceManager@@A@@QEAA@XZ @ 0x1804884E8 (--1-$CThreadAffineObjectWithDUIResource@$1-g_resmgrIndividualConflictsDialogDUI@@3VCDUIResourceM.c)
 *     ??1IndividualConflictsDialogHWNDElement@@UEAA@XZ @ 0x180488610 (--1IndividualConflictsDialogHWNDElement@@UEAA@XZ.c)
 *     ??1?$CThreadAffineObjectWithDUIResource@$1?g_resourceManagerBannersDUI@@3VCDUIResourceManager@@A@@QEAA@XZ @ 0x18059DCC0 (--1-$CThreadAffineObjectWithDUIResource@$1-g_resourceManagerBannersDUI@@3VCDUIResourceManager@@A.c)
 *     ??1BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAA@XZ @ 0x18059DD24 (--1BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAA@XZ.c)
 * Callees:
 *     ?_GetRefCountedParserForThread@CDUIResourceManager@@AEBAPEAUREFCOUNTEDPARSER@1@XZ @ 0x180028540 (-_GetRefCountedParserForThread@CDUIResourceManager@@AEBAPEAUREFCOUNTEDPARSER@1@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180060F50 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?_UnregisterElements@CDUIResourceManager@@AEAAXI@Z @ 0x18052FE14 (-_UnregisterElements@CDUIResourceManager@@AEAAXI@Z.c)
 */

void __fastcall CDUIResourceManager::UninitThread(DWORD *this)
{
  struct CDUIResourceManager::REFCOUNTEDPARSER *RefCountedParserForThread; // rax
  __int64 v3; // rcx
  struct CDUIResourceManager::REFCOUNTEDPARSER *v4; // rdi
  bool v5; // zf
  unsigned int v6; // edx

  RefCountedParserForThread = CDUIResourceManager::_GetRefCountedParserForThread((CDUIResourceManager *)this);
  v4 = RefCountedParserForThread;
  if ( RefCountedParserForThread )
  {
    v5 = (*((_DWORD *)RefCountedParserForThread + 2))-- == 1;
    if ( v5 )
    {
      DirectUI::DUIXmlParser::Destroy(*(DirectUI::DUIXmlParser **)RefCountedParserForThread);
      CZeroInitNew::operator delete(v4);
      TlsSetValue(this[4], 0LL);
    }
  }
  UnInitThread(v3);
  AcquireSRWLockExclusive((PSRWLOCK)this);
  v5 = this[3]-- == 1;
  if ( v5 )
  {
    TlsFree(this[4]);
    v6 = this[14];
    this[4] = -1;
    CDUIResourceManager::_UnregisterElements((CDUIResourceManager *)this, v6);
    UnInitProcessPriv(&_ImageBase);
  }
  ReleaseSRWLockExclusive((PSRWLOCK)this);
}
