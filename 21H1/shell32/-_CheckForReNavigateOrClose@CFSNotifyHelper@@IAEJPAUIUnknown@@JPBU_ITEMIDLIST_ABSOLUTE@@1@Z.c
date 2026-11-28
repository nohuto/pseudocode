/*
 * XREFs of ?_CheckForReNavigateOrClose@CFSNotifyHelper@@IAEJPAUIUnknown@@JPBU_ITEMIDLIST_ABSOLUTE@@1@Z @ 0x69CBBBFF
 * Callers:
 *     ?_OnFSNotify@CExplorerBrowser@@AAEXIJ@Z @ 0x69AB1A2F (-_OnFSNotify@CExplorerBrowser@@AAEXIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ @ 0x698E08D6 (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     _ILIsEqual@8 @ 0x6993CBC0 (_ILIsEqual@8.c)
 *     ??1?$CTSmartObj@PAU_ITEMIDLIST_ABSOLUTE@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyCoTaskMem@@@@@@QAE@XZ @ 0x6996F0D9 (--1-$CTSmartObj@PAU_ITEMIDLIST_ABSOLUTE@@V-$CTSmartPtr_PolicyComplete@VCTContainer_PolicyCoTaskM.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     _IsFolderTreeVisible@4 @ 0x69CB3BAA (_IsFolderTreeVisible@4.c)
 *     ?Initialize@CheckAndReNavigateToParentTask@@QAEJPAUIUnknown@@JPBU_ITEMIDLIST_ABSOLUTE@@1@Z @ 0x69CBB891 (-Initialize@CheckAndReNavigateToParentTask@@QAEJPAUIUnknown@@JPBU_ITEMIDLIST_ABSOLUTE@@1@Z.c)
 *     ?_IsParentOf@@YGHPBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x69CBC157 (-_IsParentOf@@YGHPBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     _SHILTranslateGlobalEvent@12 @ 0x69CBFE8F (_SHILTranslateGlobalEvent@12.c)
 */

int __thiscall CFSNotifyHelper::_CheckForReNavigateOrClose(
        CFSNotifyHelper *this,
        struct IUnknown *a2,
        int a3,
        LPCITEMIDLIST pidl2,
        const struct _ITEMIDLIST_ABSOLUTE *pidl1)
{
  int v5; // edi
  struct _ITEMIDLIST_ABSOLUTE *v6; // ecx
  const ITEMIDLIST *v7; // eax
  const ITEMIDLIST *v8; // esi
  struct IUnknown *v9; // esi
  char v10; // al
  LPVOID v11; // esi
  signed int LastError; // eax
  bool v13; // sf
  HANDLE ProcessHeap; // eax
  const struct _ITEMIDLIST_ABSOLUTE *v16; // [esp+0h] [ebp-34h]
  const struct _ITEMIDLIST_ABSOLUTE *v17; // [esp+0h] [ebp-34h]
  const struct _ITEMIDLIST_ABSOLUTE *v18; // [esp+4h] [ebp-30h]
  const struct _ITEMIDLIST_ABSOLUTE *v19; // [esp+4h] [ebp-30h]
  const ITEMIDLIST *v20; // [esp+10h] [ebp-24h] BYREF
  struct IUnknown *punk; // [esp+14h] [ebp-20h]
  struct _ITEMIDLIST_ABSOLUTE *v22; // [esp+18h] [ebp-1Ch]
  void *v23; // [esp+1Ch] [ebp-18h] BYREF
  LPCITEMIDLIST v24; // [esp+20h] [ebp-14h]
  char v25; // [esp+27h] [ebp-Dh]
  int v26; // [esp+30h] [ebp-4h]

  v5 = -2147467259;
  v6 = pidl1;
  punk = a2;
  v7 = pidl2;
  v24 = pidl2;
  v22 = pidl1;
  if ( (a3 & 0x50D4) != 0 )
  {
    v8 = 0;
    v20 = 0;
    if ( (a3 & 0xC0581E0) != 0 )
    {
      SHILTranslateGlobalEvent(a3, pidl1, &v20);
      v8 = v20;
      v7 = v24;
      v6 = v22;
    }
    if ( !ILIsEqual((LPCITEMIDLIST)v6, v7)
      && !_IsParentOf(v16, v18)
      && (!v8 || !ILIsEqual(v8, v24) && !_IsParentOf(v17, v19)) )
    {
      goto LABEL_31;
    }
    v9 = punk;
    v25 = 0;
    if ( (a3 & 0xC0) != 0 || !IsFolderTreeVisible(punk) && (a3 & 0x4014) != 0 )
      v10 = 1;
    else
      v10 = v25;
    v23 = 0;
    if ( v10
      && (Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v23),
          (int)IUnknown_QueryServiceForWebBrowserApp(v9, &_GUID_0002df05_0000_0000_c000_000000000046, &v23) >= 0) )
    {
      v5 = (*(int (__thiscall **)(_DWORD, void *))(*(_DWORD *)v23 + 128))(*(_DWORD *)(*(_DWORD *)v23 + 128), v23);
    }
    else
    {
      v11 = operator new(0x10u);
      if ( v11 )
      {
        *(_DWORD *)v11 = 0;
        *((_DWORD *)v11 + 1) = 0;
        *((_DWORD *)v11 + 2) = 0;
        *((_DWORD *)v11 + 3) = 0;
        *((_DWORD *)v11 + 3) = 0;
        v26 = -1;
      }
      else
      {
        v11 = 0;
      }
      if ( v11 )
      {
        v5 = CheckAndReNavigateToParentTask::Initialize(
               (CheckAndReNavigateToParentTask *)v11,
               (int)v11,
               punk,
               a3,
               (const struct _ITEMIDLIST_ABSOLUTE *)v24,
               v22);
        if ( v5 >= 0 )
        {
          if ( SHQueueUserWorkItem(CheckAndReNavigateToParentTask::s_RenavigateToParent, v11, 0, 0, 0, 0, 16) )
          {
            v5 = 0;
            goto LABEL_30;
          }
          LastError = GetLastError();
          v5 = LastError;
          v13 = LastError < 0;
          if ( LastError > 0 )
          {
            v5 = (unsigned __int16)LastError | 0x80070000;
            v13 = 1;
          }
          if ( !v13 )
            v5 = -2147467259;
        }
        CoTaskMemFree(*((LPVOID *)v11 + 1));
        CoTaskMemFree(*((LPVOID *)v11 + 2));
        v26 = 3;
        Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease((int *)v11 + 3);
        v26 = -1;
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, v11);
        goto LABEL_30;
      }
      v5 = -2147024882;
    }
LABEL_30:
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v23);
LABEL_31:
    v26 = 5;
    CTSmartObj<_ITEMIDLIST_ABSOLUTE *,CTSmartPtr_PolicyComplete<CTContainer_PolicyCoTaskMem>>::~CTSmartObj<_ITEMIDLIST_ABSOLUTE *,CTSmartPtr_PolicyComplete<CTContainer_PolicyCoTaskMem>>((void **)&v20);
    v26 = -1;
  }
  return v5;
}
