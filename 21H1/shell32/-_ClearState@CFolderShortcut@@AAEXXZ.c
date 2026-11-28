/*
 * XREFs of ?_ClearState@CFolderShortcut@@AAEXXZ @ 0x69BB9476
 * Callers:
 *     ??1CFolderShortcut@@AAE@XZ @ 0x69BB6F50 (--1CFolderShortcut@@AAE@XZ.c)
 *     ?InitNew@CFolderShortcut@@UAGJXZ @ 0x69BB8330 (-InitNew@CFolderShortcut@@UAGJXZ.c)
 *     ?InitializeEx@CFolderShortcut@@UAGJPAUIBindCtx@@PBU_ITEMIDLIST_ABSOLUTE@@PBU_PERSIST_FOLDER_TARGET_INFO@@@Z @ 0x69BB8390 (-InitializeEx@CFolderShortcut@@UAGJPAUIBindCtx@@PBU_ITEMIDLIST_ABSOLUTE@@PBU_PERSIST_FOLDER_TARG.c)
 *     ?Load@CFolderShortcut@@UAGJPAUIPropertyBag@@PAUIErrorLog@@@Z @ 0x69BB8530 (-Load@CFolderShortcut@@UAGJPAUIPropertyBag@@PAUIErrorLog@@@Z.c)
 *     ?Load@CFolderShortcut@@UAGJPAUIStream@@@Z @ 0x69BB8640 (-Load@CFolderShortcut@@UAGJPAUIStream@@@Z.c)
 *     ?Load@CFolderShortcut@@UAGJPBGK@Z @ 0x69BB86E0 (-Load@CFolderShortcut@@UAGJPBGK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z @ 0x698C2321 (--$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z.c)
 *     _Str_SetPtrW@8 @ 0x6995D8C0 (_Str_SetPtrW@8.c)
 *     _Pidl_Set@8 @ 0x69961D96 (_Pidl_Set@8.c)
 *     ?_ClearTargetFolder@CFolderShortcut@@AAEXXZ @ 0x69BB94D5 (-_ClearTargetFolder@CFolderShortcut@@AAEXXZ.c)
 */

void __thiscall CFolderShortcut::_ClearState(CFolderShortcut *this)
{
  int v2; // ecx

  *((_DWORD *)this + 26) = 0;
  Pidl_Set((volatile __int32 *)this + 17, 0);
  Pidl_Set((volatile __int32 *)this + 18, 0);
  Pidl_Set((volatile __int32 *)this + 19, 0);
  Str_SetPtrW((LPWSTR *)this + 25, 0);
  CFolderShortcut::_ClearTargetFolder(this);
  SafeRelease<ICapabilities>((int *)this + 22);
  v2 = *((_DWORD *)this + 23);
  *((_DWORD *)this + 23) = 0;
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 8))(*(_DWORD *)(*(_DWORD *)v2 + 8), v2);
}
