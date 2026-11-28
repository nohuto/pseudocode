/*
 * XREFs of ?_ClearState@CFolderShortcut@@AEAAXXZ @ 0x1803EC95C
 * Callers:
 *     ??1CFolderShortcut@@AEAA@XZ @ 0x1803E9A00 (--1CFolderShortcut@@AEAA@XZ.c)
 *     ?InitNew@CFolderShortcut@@UEAAJXZ @ 0x1803EB440 (-InitNew@CFolderShortcut@@UEAAJXZ.c)
 *     ?InitializeEx@CFolderShortcut@@UEAAJPEAUIBindCtx@@PEBU_ITEMIDLIST_ABSOLUTE@@PEBU_PERSIST_FOLDER_TARGET_INFO@@@Z @ 0x1803EB4A0 (-InitializeEx@CFolderShortcut@@UEAAJPEAUIBindCtx@@PEBU_ITEMIDLIST_ABSOLUTE@@PEBU_PERSIST_FOLDER_.c)
 *     ?Load@CFolderShortcut@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z @ 0x1803EB5B0 (-Load@CFolderShortcut@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z.c)
 *     ?Load@CFolderShortcut@@UEAAJPEAUIStream@@@Z @ 0x1803EB710 (-Load@CFolderShortcut@@UEAAJPEAUIStream@@@Z.c)
 *     ?Load@CFolderShortcut@@UEAAJPEBGK@Z @ 0x1803EB7E0 (-Load@CFolderShortcut@@UEAAJPEBGK@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180031B08 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     Str_SetPtrW @ 0x1800B4930 (Str_SetPtrW.c)
 *     Pidl_Set @ 0x1800C56A0 (Pidl_Set.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?_ClearTargetFolder@CFolderShortcut@@AEAAXXZ @ 0x1803EC9F0 (-_ClearTargetFolder@CFolderShortcut@@AEAAXXZ.c)
 */

void __fastcall CFolderShortcut::_ClearState(CFolderShortcut *this)
{
  __int64 v2; // rcx

  *((_DWORD *)this + 52) = 0;
  Pidl_Set((volatile __int64 *)this + 17, 0LL);
  Pidl_Set((volatile __int64 *)this + 18, 0LL);
  Pidl_Set((volatile __int64 *)this + 19, 0LL);
  g_pfn_Str_SetPtrW((LPWSTR *)this + 25, 0LL);
  CFolderShortcut::_ClearTargetFolder(this);
  SafeRelease<IShellItemArray>((__int64 *)this + 22);
  v2 = *((_QWORD *)this + 23);
  *((_QWORD *)this + 23) = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
}
