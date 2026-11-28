/*
 * XREFs of ?QueryService@CManageLibraryLocationBase@@UAGJABU_GUID@@0PAPAX@Z @ 0x69C9FFC0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ?Release@CContextMenuExtensionImpl@@UAGKXZ @ 0x69A76D30 (-Release@CContextMenuExtensionImpl@@UAGKXZ.c)
 *     ??0CLibraryPropSheetItemContextMenu@@QAE@PAVCManageLibraryLocationBase@@HPAUHWND__@@@Z @ 0x69C9F179 (--0CLibraryPropSheetItemContextMenu@@QAE@PAVCManageLibraryLocationBase@@HPAUHWND__@@@Z.c)
 *     ?QueryInterface@CLibraryPropSheetItemContextMenu@@UAGJABU_GUID@@PAPAX@Z @ 0x69C9FF60 (-QueryInterface@CLibraryPropSheetItemContextMenu@@UAGJABU_GUID@@PAPAX@Z.c)
 */

int __stdcall CManageLibraryLocationBase::QueryService(
        CManageLibraryLocationBase *this,
        const struct _GUID *a2,
        IID *riid,
        void **ppv)
{
  void **v4; // ebx
  CLibraryPropSheetItemContextMenu *v5; // esi
  int Interface; // edi
  HWND v7; // eax
  const struct _GUID *v9; // [esp+0h] [ebp-20h]
  const struct _GUID *v10; // [esp+0h] [ebp-20h]
  const struct _GUID *v11; // [esp+4h] [ebp-1Ch]
  const struct _GUID *v12; // [esp+4h] [ebp-1Ch]
  CLibraryPropSheetItemContextMenu *v13; // [esp+10h] [ebp-10h]

  v4 = ppv;
  v5 = 0;
  Interface = -2147467262;
  *ppv = 0;
  if ( IsEqualGUID(v9, v11) )
    return (**((int (__thiscall ***)(_DWORD, char *, IID *, void **))this - 1))(
             **((_DWORD **)this - 1),
             (char *)this - 4,
             riid,
             ppv);
  if ( IsEqualGUID(v10, v12) )
  {
    v13 = (CLibraryPropSheetItemContextMenu *)operator new(0x2Cu);
    if ( v13 )
    {
      v7 = (HWND)(*(int (__thiscall **)(char *))(*((_DWORD *)this - 1) + 64))((char *)this - 4);
      v4 = ppv;
      v5 = CLibraryPropSheetItemContextMenu::CLibraryPropSheetItemContextMenu(
             v13,
             (CManageLibraryLocationBase *)((char *)this - 4),
             *((_DWORD *)this + 6),
             v7);
    }
    if ( v5 )
    {
      Interface = CLibraryPropSheetItemContextMenu::QueryInterface(v5, riid, v4);
      CContextMenuExtensionImpl::Release(v5);
    }
    else
    {
      return -2147024882;
    }
  }
  return Interface;
}
