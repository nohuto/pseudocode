/*
 * XREFs of _CFolderExtractImage_Create@16 @ 0x69C45F73
 * Callers:
 *     ?GetUIObjectOf@CMergedFolder@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z @ 0x69B63EB0 (-GetUIObjectOf@CMergedFolder@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Release@CRunnableTask@@UAGKXZ @ 0x69919220 (-Release@CRunnableTask@@UAGKXZ.c)
 *     _SHCreateItemWithParent@20 @ 0x69944330 (_SHCreateItemWithParent@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0CFolderThumbnail@@QAE@XZ @ 0x69C43D49 (--0CFolderThumbnail@@QAE@XZ.c)
 *     ?Initialize@CFolderThumbnail@@UAGJPAUIShellItem@@K@Z @ 0x69C44750 (-Initialize@CFolderThumbnail@@UAGJPAUIShellItem@@K@Z.c)
 *     ?QueryInterface@CFolderThumbnail@@UAGJABU_GUID@@PAPAX@Z @ 0x69C44900 (-QueryInterface@CFolderThumbnail@@UAGJABU_GUID@@PAPAX@Z.c)
 */

HRESULT __fastcall CFolderExtractImage_Create(IShellFolder *a1, const ITEMIDLIST *a2, IID *a3, void **ppv)
{
  HRESULT Interface; // edi
  CFolderThumbnail *v5; // eax
  CFolderThumbnail *v6; // ebx
  void *ppvItem; // [esp+14h] [ebp-8h] BYREF

  Interface = -2144927486;
  *ppv = 0;
  if ( SHGetCurColorRes() > 0x10u )
  {
    Interface = -2147024882;
    v5 = (CFolderThumbnail *)operator new(0x64u);
    v6 = v5 ? CFolderThumbnail::CFolderThumbnail(v5) : 0;
    if ( v6 )
    {
      Interface = SHCreateItemWithParent(0, a1, a2, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppvItem);
      if ( Interface >= 0 )
      {
        Interface = CFolderThumbnail::Initialize((CFolderThumbnail *)((char *)v6 + 48), (struct IShellItem *)ppvItem, 0);
        if ( Interface >= 0 )
          Interface = CFolderThumbnail::QueryInterface(v6, a3, ppv);
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvItem + 8))(*(_DWORD *)(*(_DWORD *)ppvItem + 8), ppvItem);
      }
      CRunnableTask::Release(v6);
    }
  }
  return Interface;
}
