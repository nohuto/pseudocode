/*
 * XREFs of ?_DownloadPrefetchTemplates@CConnectedSearchShellService@@AAEJXZ @ 0x101FE0D9
 * Callers:
 *     ?LogPerfImagesComplete@CConnectedSearchShellService@@UAGJXZ @ 0x101FA550 (-LogPerfImagesComplete@CConnectedSearchShellService@@UAGJXZ.c)
 *     ?LogPerfRenderComplete@CConnectedSearchShellService@@UAGJXZ @ 0x101FA900 (-LogPerfRenderComplete@CConnectedSearchShellService@@UAGJXZ.c)
 *     ?LogPerfRequestAbandoned@CConnectedSearchShellService@@UAGJH@Z @ 0x101FAA10 (-LogPerfRequestAbandoned@CConnectedSearchShellService@@UAGJH@Z.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@PAUIUnknown@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAUIUnknown@@@@V?$CSimpleArrayStandardCompareHelper@PAUIUnknown@@@@V?$CSimpleArrayStandardMergeHelper@PAUIUnknown@@@@@@QAEXXZ @ 0x100ADD98 (-RemoveAll@-$CTSimpleArray@PAUIUnknown@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAUIUnknown@@@@V-$CSimpl.c)
 *     ?_EnsureDownloaderInitialized@CConnectedSearchShellService@@AAEJXZ @ 0x101FE284 (-_EnsureDownloaderInitialized@CConnectedSearchShellService@@AAEJXZ.c)
 *     ?DownloadMissingTemplates@CTemplateDownloader@@QAEJPBQBGK_NPBG@Z @ 0x102041C2 (-DownloadMissingTemplates@CTemplateDownloader@@QAEJPBQBGK_NPBG@Z.c)
 */

int __thiscall CConnectedSearchShellService::_DownloadPrefetchTemplates(CConnectedSearchShellService *this)
{
  int result; // eax
  unsigned int v3; // esi
  const unsigned __int16 *const *v4; // ecx
  unsigned int v5; // ebx
  _DWORD v6[4]; // [esp+10h] [ebp-18h] BYREF
  int v7; // [esp+20h] [ebp-8h]
  const unsigned __int16 *const *v8; // [esp+24h] [ebp-4h]

  result = CConnectedSearchShellService::_EnsureDownloaderInitialized(this);
  v7 = result;
  if ( result >= 0 )
  {
    AcquireSRWLockExclusive((PSRWLOCK)this + 46);
    v3 = 0;
    v4 = (const unsigned __int16 *const *)*((_DWORD *)this + 61);
    v5 = *((_DWORD *)this + 62);
    v6[2] = *((_DWORD *)this + 63);
    v6[3] = *((_DWORD *)this + 64);
    v8 = v4;
    v6[0] = v4;
    v6[1] = v5;
    *((_DWORD *)this + 61) = 0;
    *((_DWORD *)this + 63) = 0;
    *((_DWORD *)this + 62) = 0;
    *((_DWORD *)this + 64) = 0;
    if ( this != (CConnectedSearchShellService *)-184 )
    {
      ReleaseSRWLockExclusive((PSRWLOCK)this + 46);
      v4 = v8;
    }
    if ( v5 )
    {
      v7 = CTemplateDownloader::DownloadMissingTemplates(*((CTemplateDownloader **)this + 108), v4, v5, 1, 0);
      do
        CoTaskMemFree((LPVOID)v8[v3++]);
      while ( v3 < v5 );
    }
    CTSimpleArray<IUnknown *,4294967294,CTPolicyCoTaskMem<IUnknown *>,CSimpleArrayStandardCompareHelper<IUnknown *>,CSimpleArrayStandardMergeHelper<IUnknown *>>::RemoveAll((int)v6);
    CTSimpleArray<IUnknown *,4294967294,CTPolicyCoTaskMem<IUnknown *>,CSimpleArrayStandardCompareHelper<IUnknown *>,CSimpleArrayStandardMergeHelper<IUnknown *>>::RemoveAll((int)v6);
    return v7;
  }
  return result;
}
