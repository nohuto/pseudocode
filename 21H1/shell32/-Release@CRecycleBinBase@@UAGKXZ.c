/*
 * XREFs of ?Release@CRecycleBinBase@@UAGKXZ @ 0x6991A7E0
 * Callers:
 *     ?IsEmpty@CRecycleBinBase@@UAGJXZ @ 0x69917810 (-IsEmpty@CRecycleBinBase@@UAGJXZ.c)
 *     ??$DPA_ReleaseCB@UIRecycleBin@@@@YGHPAUIRecycleBin@@PAX@Z @ 0x69919CC0 (--$DPA_ReleaseCB@UIRecycleBin@@@@YGHPAUIRecycleBin@@PAX@Z.c)
 *     ?_CreateRecycleBin@CRecycleBinManager@@AAEJW4tagRECYCLEBIN_TYPE@@PBGPAPAUIRecycleBin@@@Z @ 0x6991A610 (-_CreateRecycleBin@CRecycleBinManager@@AAEJW4tagRECYCLEBIN_TYPE@@PBGPAPAUIRecycleBin@@@Z.c)
 *     ?IsRecycled@CRecycleBinManager@@UAGJPBGPAH@Z @ 0x6991A770 (-IsRecycled@CRecycleBinManager@@UAGJPBGPAH@Z.c)
 *     ??1CRecycleBinBaseEnum@@QAE@XZ @ 0x6997392D (--1CRecycleBinBaseEnum@@QAE@XZ.c)
 *     ?Release@CRecycleBinBase@@W3AGKXZ @ 0x699B2BF0 (-Release@CRecycleBinBase@@W3AGKXZ.c)
 *     ?Release@CRecycleBinBase@@W7AGKXZ @ 0x699B2C00 (-Release@CRecycleBinBase@@W7AGKXZ.c)
 *     ??_GCRecycleBinBaseEnum@@QAEPAXI@Z @ 0x69C530A7 (--_GCRecycleBinBaseEnum@@QAEPAXI@Z.c)
 *     ?Compact@CRecycleBinBase@@UAGJXZ @ 0x69C530E0 (-Compact@CRecycleBinBase@@UAGJXZ.c)
 *     ?PurgeAll@CRecycleBinBase@@UAGJPAUIFileOperation@@@Z @ 0x69C53960 (-PurgeAll@CRecycleBinBase@@UAGJPAUIFileOperation@@@Z.c)
 *     ?_CountItemsAndSpace@CRecycleBinBase@@IAEJPA_K0@Z @ 0x69C53FAC (-_CountItemsAndSpace@CRecycleBinBase@@IAEJPA_K0@Z.c)
 *     ?_ShouldCompact@CRecycleBinBase@@IAE_NXZ @ 0x69C54C8F (-_ShouldCompact@CRecycleBinBase@@IAE_NXZ.c)
 * Callees:
 *     ?_Dispose@CRecycleBinBase@@IAEJXZ @ 0x699625DD (-_Dispose@CRecycleBinBase@@IAEJXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 */

signed __int32 __stdcall CRecycleBinBase::Release(CRecycleBinBase *this)
{
  signed __int32 v1; // edi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 23);
  if ( !v1 && this )
  {
    *(_DWORD *)this = &CRecycleBinBase::`vftable'{for `IRecycleBin'};
    *((_DWORD *)this + 1) = &CRecycleBinBase::`vftable'{for `IFileOperationProgressSink'};
    *((_DWORD *)this + 2) = &CRecycleBinBase::`vftable'{for `ISetFileChangeSourceInfo'};
    CRecycleBinBase::_Dispose(this);
    operator delete(this, (const struct std::nothrow_t *)0x60);
  }
  return v1;
}
