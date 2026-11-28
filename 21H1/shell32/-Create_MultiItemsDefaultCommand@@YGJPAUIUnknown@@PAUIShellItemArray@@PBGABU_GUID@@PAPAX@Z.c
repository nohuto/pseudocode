/*
 * XREFs of ?Create_MultiItemsDefaultCommand@@YGJPAUIUnknown@@PAUIShellItemArray@@PBGABU_GUID@@PAPAX@Z @ 0x69A97CF0
 * Callers:
 *     ?EnumOpenTasks@@YGJPAUIUnknown@@PAPAUIUICommand@@@Z @ 0x69A98098 (-EnumOpenTasks@@YGJPAUIUnknown@@PAPAUIUICommand@@@Z.c)
 *     ?Invoke@COpenCommand@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69A99D80 (-Invoke@COpenCommand@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetWindowFromSite@@YGJPAUIUnknown@@PAPAUHWND__@@@Z @ 0x698EFB0E (-GetWindowFromSite@@YGJPAUIUnknown@@PAPAUHWND__@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ?Release@CSimpleTaskItem@@QAEKXZ @ 0x69A8E0B2 (-Release@CSimpleTaskItem@@QAEKXZ.c)
 *     ??0CMultiItemsDefaultCommand@@QAE@PAUIUnknown@@PAUHWND__@@PAVCSimpleTaskItem@@PAUIContextMenu@@I@Z @ 0x69A96D0E (--0CMultiItemsDefaultCommand@@QAE@PAUIUnknown@@PAUHWND__@@PAVCSimpleTaskItem@@PAUIContextMenu@@I.c)
 *     ?_CreateOpenWithSimpleTaskItem@@YGJPAUIUnknown@@PAUIShellItemArray@@PAUIContextMenu@@PBGPAPAVCSimpleTaskItem@@PAI@Z @ 0x69A9C5BE (-_CreateOpenWithSimpleTaskItem@@YGJPAUIUnknown@@PAUIShellItemArray@@PAUIContextMenu@@PBGPAPAVCSi.c)
 *     ?_GetContextMenuOfFirstItem@@YGJPAUIShellItemArray@@PAUHWND__@@PAUIBindCtx@@PAPAUIContextMenu@@@Z @ 0x69A9CF59 (-_GetContextMenuOfFirstItem@@YGJPAUIShellItemArray@@PAUHWND__@@PAUIBindCtx@@PAPAUIContextMenu@@@.c)
 */

int __userpurge Create_MultiItemsDefaultCommand@<eax>(
        IUnknown *a1@<ecx>,
        struct IUnknown *a2,
        struct IShellItemArray *a3,
        const unsigned __int16 *a4,
        const struct _GUID *a5,
        void **a6)
{
  int ContextMenuOfFirstItem; // edi
  HANDLE ProcessHeap; // eax
  void *v9; // eax
  CMultiItemsDefaultCommand *v10; // eax
  CMultiItemsDefaultCommand *v11; // ebx
  void *v13; // ecx
  SIZE_T v14; // [esp-4h] [ebp-50h]
  struct IBindCtx *v15; // [esp+0h] [ebp-4Ch]
  struct CSimpleTaskItem **v16; // [esp+0h] [ebp-4Ch]
  struct IContextMenu **v17; // [esp+4h] [ebp-48h]
  unsigned int *v18; // [esp+4h] [ebp-48h]
  _BYTE v19[12]; // [esp+14h] [ebp-38h] BYREF
  const unsigned __int16 *v20; // [esp+20h] [ebp-2Ch]
  HWND v21; // [esp+24h] [ebp-28h]
  unsigned __int16 v22[2]; // [esp+28h] [ebp-24h] BYREF
  void *lpMem; // [esp+2Ch] [ebp-20h]
  IContextMenu v24; // [esp+30h] [ebp-1Ch] BYREF
  HWND v25; // [esp+34h] [ebp-18h] BYREF
  HWND__ v26; // [esp+38h] [ebp-14h] BYREF
  int v27; // [esp+48h] [ebp-4h]

  lpMem = a2;
  v20 = a4;
  *(_DWORD *)a4 = 0;
  GetWindowFromSite(a1, &v25);
  v21 = v25;
  ContextMenuOfFirstItem = _GetContextMenuOfFirstItem(0, &v26, v15, v17);
  if ( ContextMenuOfFirstItem >= 0 )
  {
    ContextMenuOfFirstItem = _CreateOpenWithSimpleTaskItem(
                               (struct IUnknown *)v26.unused,
                               (struct IShellItemArray *)lpMem,
                               &v24,
                               v22,
                               v16,
                               v18);
    if ( ContextMenuOfFirstItem >= 0 )
    {
      LODWORD(v14) = 44;
      ProcessHeap = GetProcessHeap();
      v9 = HeapAlloc(ProcessHeap, 8u, v14);
      if ( !v9 )
      {
        std::bad_alloc::bad_alloc((std::bad_alloc *)v19);
        _CxxThrowException(v13, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
      }
      lpMem = v9;
      v27 = 0;
      v10 = CMultiItemsDefaultCommand::CMultiItemsDefaultCommand(
              (CMultiItemsDefaultCommand *)v9,
              a1,
              v21,
              (struct CSimpleTaskItem *)v24.lpVtbl,
              (struct IContextMenu *)v26.unused,
              *(unsigned int *)v22);
      v27 = -1;
      v11 = v10;
      if ( v10 )
      {
        ContextMenuOfFirstItem = (**(int (__thiscall ***)(_DWORD, CMultiItemsDefaultCommand *, GUID *, const unsigned __int16 *))v10)(
                                   **(_DWORD **)v10,
                                   v10,
                                   &_GUID_4026dfb9_7691_4142_b71c_dcf08ea4dd9c,
                                   v20);
        (*(void (__thiscall **)(_DWORD, CMultiItemsDefaultCommand *))(*(_DWORD *)v11 + 8))(
          *(_DWORD *)(*(_DWORD *)v11 + 8),
          v11);
      }
      else
      {
        ContextMenuOfFirstItem = -2147024882;
      }
      CSimpleTaskItem::Release((CSimpleTaskItem *)v24.lpVtbl);
    }
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v26.unused + 8))(
      *(_DWORD *)(*(_DWORD *)v26.unused + 8),
      v26.unused);
  }
  return ContextMenuOfFirstItem;
}
