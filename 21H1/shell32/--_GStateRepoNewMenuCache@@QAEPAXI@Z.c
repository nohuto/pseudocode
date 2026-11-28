/*
 * XREFs of ??_GStateRepoNewMenuCache@@QAEPAXI@Z @ 0x69C7131A
 * Callers:
 *     ?_ProcessDetach@@YGXH@Z @ 0x6995861A (-_ProcessDetach@@YGXH@Z.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@PAVCItemSidMapping@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAVCItemSidMapping@@@@V?$CSimpleArrayStandardCompareHelper@PAVCItemSidMapping@@@@V?$CSimpleArrayStandardMergeHelper@PAVCItemSidMapping@@@@@@QAEXXZ @ 0x6995507C (-RemoveAll@-$CTSimpleArray@PAVCItemSidMapping@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAVCItemSidMappin.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?FreeNewMenuEntries@@YGXAAV?$CCoSimpleArray@PAUNewMenuEntry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PAUNewMenuEntry@@@@@@@Z @ 0x69C71A66 (-FreeNewMenuEntries@@YGXAAV-$CCoSimpleArray@PAUNewMenuEntry@@$0PPPPPPPO@V-$CSimpleArrayStandardC.c)
 *     ?ShellNew_CentennialCacheReset@FileExplorerTelemetry@@SGXXZ @ 0x69C72580 (-ShellNew_CentennialCacheReset@FileExplorerTelemetry@@SGXXZ.c)
 */

StateRepoNewMenuCache *__thiscall StateRepoNewMenuCache::`scalar deleting destructor'(
        StateRepoNewMenuCache *this,
        unsigned int a2)
{
  void (__stdcall *v4)(HANDLE, void *); // [esp+8h] [ebp-18h] BYREF
  int v5; // [esp+Ch] [ebp-14h] BYREF
  int v6; // [esp+1Ch] [ebp-4h]

  v6 = 0;
  FreeNewMenuEntries();
  FileExplorerTelemetry::ShellNew_CentennialCacheReset();
  if ( *((_DWORD *)this + 5) )
  {
    v5 = *((_DWORD *)this + 5);
    v4 = wil::details::CloseHandle;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v4, &v5);
  }
  LOBYTE(v6) = 1;
  CTSimpleArray<CItemSidMapping *,4294967294,CTPolicyCoTaskMem<CItemSidMapping *>,CSimpleArrayStandardCompareHelper<CItemSidMapping *>,CSimpleArrayStandardMergeHelper<CItemSidMapping *>>::RemoveAll((int)this);
  operator delete(this);
  return this;
}
