/*
 * XREFs of ?_GetFolder@CSuggestFilterWorker@@AAEJABU_GUID@@PAPAX@Z @ 0x69B438C2
 * Callers:
 *     ?_GetFilterResults@CSuggestFilterWorker@@AAEJXZ @ 0x69B435D3 (-_GetFilterResults@CSuggestFilterWorker@@AAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     ?_ShouldContinue@CFrameWorkItem@@IAEHXZ @ 0x698BF015 (-_ShouldContinue@CFrameWorkItem@@IAEHXZ.c)
 *     _SHBindToObject@20 @ 0x6993B580 (_SHBindToObject@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_MakeScopeIncludeSubfolders@CSuggestFilterWorker@@AAEJXZ @ 0x69B43A3C (-_MakeScopeIncludeSubfolders@CSuggestFilterWorker@@AAEJXZ.c)
 *     ?_RemoveKeysFromWordwheel@CSuggestFilterWorker@@AAEJPAPAUIFilterCondition@@@Z @ 0x69B43E49 (-_RemoveKeysFromWordwheel@CSuggestFilterWorker@@AAEJPAPAUIFilterCondition@@@Z.c)
 *     _SHSetPropertyFilter@16 @ 0x69CB5479 (_SHSetPropertyFilter@16.c)
 */

HRESULT __thiscall CSuggestFilterWorker::_GetFolder(LPCITEMIDLIST *this, const struct _GUID *a2, void **a3)
{
  HRESULT ScopeIncludeSubfolders; // edi
  LPCITEMIDLIST pidl; // [esp+10h] [ebp-10h] BYREF
  void *ppv; // [esp+14h] [ebp-Ch] BYREF
  struct IFilterCondition *v8; // [esp+18h] [ebp-8h] BYREF

  *a3 = 0;
  ScopeIncludeSubfolders = CSuggestFilterWorker::_MakeScopeIncludeSubfolders((CSuggestFilterWorker *)this);
  if ( ScopeIncludeSubfolders >= 0 )
  {
    ScopeIncludeSubfolders = SHBindToObject(0, this[18], 0, &_GUID_711b2cfd_93d1_422b_bdf4_69be923f2449, &ppv);
    if ( ScopeIncludeSubfolders >= 0 )
    {
      ScopeIncludeSubfolders = CSuggestFilterWorker::_RemoveKeysFromWordwheel((CSuggestFilterWorker *)this, &v8);
      if ( ScopeIncludeSubfolders >= 0 )
      {
        ScopeIncludeSubfolders = SHSetPropertyFilter(this[18], (int)v8, (int)&pidl);
        if ( ScopeIncludeSubfolders >= 0 )
        {
          if ( CFrameWorkItem::_ShouldContinue((CFrameWorkItem *)(this + 1)) )
            ScopeIncludeSubfolders = SHBindToObject(0, pidl, 0, &_GUID_711b2cfd_93d1_422b_bdf4_69be923f2449, a3);
          else
            ScopeIncludeSubfolders = -2147467259;
          CoTaskMemFree((LPVOID)pidl);
        }
        SafeRelease<IFolderFilter>((int *)&v8);
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
    }
  }
  return ScopeIncludeSubfolders;
}
