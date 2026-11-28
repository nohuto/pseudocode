/*
 * XREFs of ?_DownloadPrefetchTemplates@CConnectedSearchShellService@@AEAAJXZ @ 0x1801AF0FC
 * Callers:
 *     ?LogPerfImagesComplete@CConnectedSearchShellService@@UEAAJXZ @ 0x1801AA670 (-LogPerfImagesComplete@CConnectedSearchShellService@@UEAAJXZ.c)
 *     ?LogPerfRenderComplete@CConnectedSearchShellService@@UEAAJXZ @ 0x1801AAB80 (-LogPerfRenderComplete@CConnectedSearchShellService@@UEAAJXZ.c)
 *     ?LogPerfRequestAbandoned@CConnectedSearchShellService@@UEAAJH@Z @ 0x1801AACD0 (-LogPerfRequestAbandoned@CConnectedSearchShellService@@UEAAJH@Z.c)
 * Callees:
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800851E4 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x18009E4EC (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 *     ?_EnsureDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x1801AF34C (-_EnsureDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?DownloadMissingTemplates@CTemplateDownloader@@QEAAJPEBQEBG_K_NPEBG@Z @ 0x1801B6C6C (-DownloadMissingTemplates@CTemplateDownloader@@QEAAJPEBQEBG_K_NPEBG@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::_DownloadPrefetchTemplates(CConnectedSearchShellService *this)
{
  unsigned __int64 v2; // rdi
  int v3; // ebp
  __int64 v4; // rcx
  const unsigned __int16 *const *v5; // r14
  __int64 v6; // rax
  unsigned __int64 v7; // rbx
  _QWORD v9[4]; // [rsp+30h] [rbp-38h] BYREF
  RTL_SRWLOCK *v10; // [rsp+78h] [rbp+10h] BYREF

  v2 = 0LL;
  v3 = CConnectedSearchShellService::_EnsureDownloaderInitialized(this);
  if ( v3 >= 0 )
  {
    AcquireSRWLockExclusive((PSRWLOCK)this + 41);
    v4 = *((_QWORD *)this + 52);
    v5 = (const unsigned __int16 *const *)*((_QWORD *)this + 50);
    v6 = *((_QWORD *)this + 53);
    v10 = (RTL_SRWLOCK *)((char *)this + 328);
    v7 = *((_QWORD *)this + 51);
    v9[2] = v4;
    v9[0] = v5;
    v9[1] = v7;
    v9[3] = v6;
    *((_QWORD *)this + 50) = 0LL;
    *((_QWORD *)this + 52) = 0LL;
    *((_QWORD *)this + 51) = 0LL;
    *((_QWORD *)this + 53) = 0LL;
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v10);
    if ( v7 )
    {
      v3 = CTemplateDownloader::DownloadMissingTemplates(*((CTemplateDownloader **)this + 88), v5, v7, 1, 0LL);
      do
        CoTaskMemFree((LPVOID)v5[v2++]);
      while ( v2 < v7 );
    }
    CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)v9);
    CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)v9);
  }
  return (unsigned int)v3;
}
