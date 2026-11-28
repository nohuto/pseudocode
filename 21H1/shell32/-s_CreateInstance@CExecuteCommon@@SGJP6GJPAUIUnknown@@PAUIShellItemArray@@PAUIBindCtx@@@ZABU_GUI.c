/*
 * XREFs of ?s_CreateInstance@CExecuteCommon@@SGJP6GJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@ZABU_GUID@@PAPAX@Z @ 0x69A9F711
 * Callers:
 *     _CBurnExecute_CreateInstance@12 @ 0x69A9FF10 (_CBurnExecute_CreateInstance@12.c)
 *     _CCloseWindowExecute_CreateInstance@12 @ 0x69A9FF30 (_CCloseWindowExecute_CreateInstance@12.c)
 *     _CIncludeInLibraryExecute_CreateInstance@12 @ 0x69AA00E0 (_CIncludeInLibraryExecute_CreateInstance@12.c)
 *     _CInvertSelectionExecute_CreateInstance@12 @ 0x69AA0100 (_CInvertSelectionExecute_CreateInstance@12.c)
 *     _CMenuBarExecute_CreateInstance@12 @ 0x69AA0120 (_CMenuBarExecute_CreateInstance@12.c)
 *     _COpenSearchViewSiteExecute_CreateInstance@12 @ 0x69AA01E0 (_COpenSearchViewSiteExecute_CreateInstance@12.c)
 *     _CRenameExecute_CreateInstance@12 @ 0x69AA0440 (_CRenameExecute_CreateInstance@12.c)
 *     _CSelectAllExecute_CreateInstance@12 @ 0x69AA0500 (_CSelectAllExecute_CreateInstance@12.c)
 *     _CSelectNoneExecute_CreateInstance@12 @ 0x69AA0520 (_CSelectNoneExecute_CreateInstance@12.c)
 *     _CTopViewRestoreDefaultExecute_CreateInstance@12 @ 0x69AE3750 (_CTopViewRestoreDefaultExecute_CreateInstance@12.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??0CExecuteCommandBase@@QAE@XZ @ 0x698F5AC6 (--0CExecuteCommandBase@@QAE@XZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

int __userpurge CExecuteCommon::s_CreateInstance@<eax>(
        int a1@<edx>,
        int a2@<ecx>,
        int (__stdcall *a3)(struct IUnknown *, struct IShellItemArray *, struct IBindCtx *),
        const struct _GUID *a4,
        void **a5)
{
  int v6; // ebx
  CExecuteCommandBase *v7; // eax
  CExecuteCommandBase *v8; // edi

  *(_DWORD *)a3 = 0;
  v6 = -2147024882;
  v7 = (CExecuteCommandBase *)operator new(0x4Cu);
  v8 = v7;
  if ( v7 )
  {
    CExecuteCommandBase::CExecuteCommandBase(v7);
    *(_DWORD *)v8 = &CExecuteOpenSearchDescription::`vftable'{for `CObjectWithSite'};
    *((_DWORD *)v8 + 2) = &CExecuteCommon::`vftable'{for `IExecuteCommand'};
    *((_DWORD *)v8 + 3) = &CRunAsNewUser::`vftable'{for `IObjectWithAssociationElement'};
    *((_DWORD *)v8 + 4) = &CHelpExecute::`vftable'{for `IObjectWithSelection'};
    *((_DWORD *)v8 + 18) = a2;
  }
  else
  {
    v8 = 0;
  }
  if ( v8 )
  {
    v6 = (**(int (__thiscall ***)(_DWORD, CExecuteCommandBase *, int, int (__stdcall *)(struct IUnknown *, struct IShellItemArray *, struct IBindCtx *)))v8)(
           **(_DWORD **)v8,
           v8,
           a1,
           a3);
    (*(void (__thiscall **)(_DWORD, CExecuteCommandBase *))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
  }
  return v6;
}
