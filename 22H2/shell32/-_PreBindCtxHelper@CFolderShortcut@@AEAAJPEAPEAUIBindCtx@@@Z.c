/*
 * XREFs of ?_PreBindCtxHelper@CFolderShortcut@@AEAAJPEAPEAUIBindCtx@@@Z @ 0x1803ECFFC
 * Callers:
 *     ?BindToObject@CFolderShortcut@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1803E9B70 (-BindToObject@CFolderShortcut@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@.c)
 *     ?ParseDisplayName@CFolderShortcut@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x1803EB920 (-ParseDisplayName@CFolderShortcut@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_REL.c)
 *     ?_BindFolder@CFolderShortcut@@AEAAJH@Z @ 0x1803EC778 (-_BindFolder@CFolderShortcut@@AEAAJH@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?SHAddSkipBindCtx@@YAJPEAUIBindCtx@@PEAUIUnknown@@@Z @ 0x1801ECEA8 (-SHAddSkipBindCtx@@YAJPEAUIBindCtx@@PEAUIUnknown@@@Z.c)
 *     BindCtx_SetMode_4 @ 0x1803E9AD8 (BindCtx_SetMode_4.c)
 */

__int64 __fastcall CFolderShortcut::_PreBindCtxHelper(struct IUnknown *this, struct IBindCtx **a2)
{
  int v4; // ebx

  if ( *a2 )
  {
    ((void (__fastcall *)(_QWORD))(*a2)->lpVtbl->AddRef)(*a2);
    v4 = 0;
LABEL_4:
    SHAddSkipBindCtx(*a2, this);
    return (unsigned int)v4;
  }
  v4 = BindCtx_SetMode_4(0LL, (__int64)a2, a2);
  if ( v4 >= 0 )
    goto LABEL_4;
  return (unsigned int)v4;
}
