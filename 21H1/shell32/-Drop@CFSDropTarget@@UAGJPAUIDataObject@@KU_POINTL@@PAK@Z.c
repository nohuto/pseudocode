/*
 * XREFs of ?Drop@CFSDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z @ 0x69C07D10
 * Callers:
 *     <none>
 * Callees:
 *     ?DataObj_SetBlob@@YGJPAUIDataObject@@IPBXI@Z @ 0x698B2EC6 (-DataObj_SetBlob@@YGJPAUIDataObject@@IPBXI@Z.c)
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     ??1?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAE@XZ @ 0x69924460 (--1-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAE@XZ.c)
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 *     ?SHLoadPopupMenu@@YGPAUHMENU__@@PAUHINSTANCE__@@I@Z @ 0x6994AE22 (-SHLoadPopupMenu@@YGPAUHMENU__@@PAUHINSTANCE__@@I@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __EH_epilog3_GS_align @ 0x699A8268 (__EH_epilog3_GS_align.c)
 *     __EH_prolog3_GS_align @ 0x699A828D (__EH_prolog3_GS_align.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ?DataObj_GetEnterpriseId@@YGJPAUIDataObject@@PAPAG@Z @ 0x69A3D14A (-DataObj_GetEnterpriseId@@YGJPAUIDataObject@@PAPAG@Z.c)
 *     ?Fire_ExplorerTelemetryFromSiteWithDataObject@@YGXPAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PAUIDataObject@@@Z @ 0x69A3E4EE (-Fire_ExplorerTelemetryFromSiteWithDataObject@@YGXPAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W4EXPL.c)
 *     ?SetExplorerCommandInvocationLocation@@YGXPAUIUnknown@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@@Z @ 0x69A4553D (-SetExplorerCommandInvocationLocation@@YGXPAUIUnknown@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATIO.c)
 *     _DataObj_GoAsyncForCompat@4 @ 0x69C07018 (_DataObj_GoAsyncForCompat@4.c)
 *     ??0CFSDropTargetHelper@@QAE@PAUHWND__@@IHHHHUtagPOINT@@KKKH@Z @ 0x69C07627 (--0CFSDropTargetHelper@@QAE@PAUHWND__@@IHHHHUtagPOINT@@KKKH@Z.c)
 *     ??_GCFSDropTargetHelper@@QAEPAXI@Z @ 0x69C07728 (--_GCFSDropTargetHelper@@QAEPAXI@Z.c)
 *     ?AsyncDrop@CFSDropTargetHelper@@QAEJPBU_ITEMIDLIST_ABSOLUTE@@PAUIDataObject@@PAUIFolderView2@@PAUIShellFolder2@@PAUIUnknown@@@Z @ 0x69C0780A (-AsyncDrop@CFSDropTargetHelper@@QAEJPBU_ITEMIDLIST_ABSOLUTE@@PAUIDataObject@@PAUIFolderView2@@PA.c)
 *     ?DisplayNameOfFolder@@YGJPAUIShellFolder@@KPAGH@Z @ 0x69C07A28 (-DisplayNameOfFolder@@YGJPAUIShellFolder@@KPAGH@Z.c)
 *     ?SyncDrop@CFSDropTargetHelper@@QAEJPBU_ITEMIDLIST_ABSOLUTE@@PAUIDataObject@@PAUIFolderView2@@PAUIShellFolder2@@PAUIUnknown@@@Z @ 0x69C08962 (-SyncDrop@CFSDropTargetHelper@@QAEJPBU_ITEMIDLIST_ABSOLUTE@@PAUIDataObject@@PAUIFolderView2@@PAU.c)
 *     ?_CreatePackage@CFSDropTarget@@AAEJPAUIDataObject@@@Z @ 0x69C08E8B (-_CreatePackage@CFSDropTarget@@AAEJPAUIDataObject@@@Z.c)
 *     ?_DetermineEffects@CFSDropTarget@@AAEKKPAKPAUHMENU__@@@Z @ 0x69C0922C (-_DetermineEffects@CFSDropTarget@@AAEKKPAKPAUHMENU__@@@Z.c)
 *     ?_DragDropMenu@CFSDropTarget@@AAEJKU_POINTL@@PAKPAUHMENU__@@KPAI@Z @ 0x69C09402 (-_DragDropMenu@CFSDropTarget@@AAEJKU_POINTL@@PAKPAUHMENU__@@KPAI@Z.c)
 *     ?_EffectFromFolder@CFSDropTarget@@AAEKXZ @ 0x69C09A25 (-_EffectFromFolder@CFSDropTarget@@AAEKXZ.c)
 *     ?_GetStateFromSite@CFSDropTarget@@AAEXXZ @ 0x69C0A430 (-_GetStateFromSite@CFSDropTarget@@AAEXXZ.c)
 *     ?_PrepLogicalEffect@CFSDropTarget@@AAEXPAK@Z @ 0x69C0B233 (-_PrepLogicalEffect@CFSDropTarget@@AAEXPAK@Z.c)
 *     _TransferFileContents@20 @ 0x69C5D8D0 (_TransferFileContents@20.c)
 *     _DataObj_CanGoAsyncAndStartOpIfSo@4 @ 0x69CB2CDD (_DataObj_CanGoAsyncAndStartOpIfSo@4.c)
 */

int __userpurge CFSDropTarget::Drop@<eax>(
        int a1@<ebx>,
        int a2@<ebp>,
        CFSDropTarget *this,
        struct IDataObject *a4,
        unsigned int a5,
        struct _POINTL a6,
        unsigned int *a7)
{
  int v7; // edi
  int EnterpriseId; // esi
  HMENU v9; // eax
  unsigned int v10; // eax
  unsigned int v11; // ecx
  unsigned int v12; // eax
  int v13; // eax
  int v14; // ecx
  HANDLE ProcessHeap; // eax
  LPVOID v16; // eax
  CFSDropTarget *v17; // ecx
  int v18; // eax
  int v19; // esi
  unsigned int v20; // edi
  LONG v21; // eax
  CFSDropTargetHelper *v22; // eax
  unsigned int v23; // ecx
  int v24; // eax
  int v25; // edx
  struct IUnknown *v26; // ecx
  unsigned int v27; // ecx
  void *v29; // ecx
  struct _POINTL v30; // [esp-284h] [ebp-284h]
  struct tagPOINT v31; // [esp-284h] [ebp-284h]
  unsigned int v32; // [esp-278h] [ebp-278h]
  unsigned int *v33; // [esp-274h] [ebp-274h]
  SIZE_T v34; // [esp-270h] [ebp-270h]
  unsigned __int16 *v35; // [esp-26Ch] [ebp-26Ch]
  int v36; // [esp-268h] [ebp-268h]
  unsigned int v37; // [esp-268h] [ebp-268h]

  v7 = *(_DWORD *)(a1 + 8);
  *(_DWORD *)(a2 - 572) = *(_DWORD *)(a1 + 28);
  *(_DWORD *)(a2 - 592) = v7;
  *(_DWORD *)(a2 - 576) = v7 - 8;
  CFSDropTarget::_GetStateFromSite((CFSDropTarget *)(v7 - 8));
  EnterpriseId = 0;
  v9 = SHLoadPopupMenu(g_hinst, 0xC4u);
  v33 = *(unsigned int **)(a2 - 572);
  *(_DWORD *)(a2 - 584) = v9;
  v10 = CFSDropTarget::_DetermineEffects((CFSDropTarget *)(v7 - 8), *(_DWORD *)(a1 + 16), v33, v9);
  if ( !v10 )
  {
    **(_DWORD **)(a2 - 572) = 0;
    goto LABEL_44;
  }
  v30.y = *(_DWORD *)(a2 - 584);
  v30.x = *(_DWORD *)(a2 - 572);
  EnterpriseId = CFSDropTarget::_DragDropMenu(
                   (CFSDropTarget *)(v7 - 8),
                   v10,
                   v30,
                   (unsigned int *)(a2 - 580),
                   (HMENU)(a2 - 580),
                   *(_DWORD *)(a1 + 20),
                   *(unsigned int **)(a1 + 24));
  if ( EnterpriseId == 1 )
  {
    DisplayNameOfFolder((IBindCtx_vtbl *)0x8000, *(IUnknown **)(v7 + 12), (LPWSTR)(a2 - 544), v11, v35, v36);
    if ( *(_DWORD *)(v7 + 24) )
      DataObj_SetBlob((struct IDataObject *)&CLSID_ShellFSFolder, 0x10u, (const void *)HIDWORD(v34), v37);
    v12 = *(_DWORD *)(a2 - 580);
    if ( v12 )
    {
      if ( v12 > 3 )
      {
        if ( v12 > 6 )
        {
          if ( v12 <= 8 || v12 == 11 )
          {
            *(_DWORD *)(a2 - 556) = 0;
            *(_DWORD *)(a2 - 552) = 0;
            *(_DWORD *)(a2 - 548) = 0;
            *(_DWORD *)(a2 - 4) = 0;
            v13 = *(_DWORD *)(v7 + 96);
            if ( v13 )
            {
              *(_DWORD *)(a2 - 548) = -1;
              EnterpriseId = 0;
              *(_DWORD *)(a2 - 552) = -1;
              *(_DWORD *)(v7 + 96) = 0;
              *(_DWORD *)(v7 + 104) = 0;
              *(_DWORD *)(v7 + 100) = 0;
              *(_DWORD *)(a2 - 556) = v13;
            }
            else
            {
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(a2 - 556);
              v14 = *(_DWORD *)(v7 + 24);
              *(_DWORD *)(a2 - 552) = -1;
              *(_DWORD *)(a2 - 548) = -1;
              EnterpriseId = DataObj_GetEnterpriseId(v14, (_DWORD *)(a2 - 556));
              v13 = *(_DWORD *)(a2 - 556);
            }
            if ( EnterpriseId >= 0 )
            {
              EnterpriseId = TransferFileContents(
                               *(_DWORD *)(v7 - 4),
                               a2 - 544,
                               *(_DWORD *)(v7 + 24),
                               **(_DWORD **)(a2 - 572),
                               v13);
              if ( EnterpriseId < 0 )
                **(_DWORD **)(a2 - 572) = 0;
              else
                CFSDropTarget::_PrepLogicalEffect((CFSDropTarget *)(v7 - 8), *(unsigned int **)(a2 - 572));
            }
            *(_DWORD *)(a2 - 4) = -1;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((LPVOID *)(a2 - 556));
          }
          else if ( v12 - 14 <= 1 )
          {
            EnterpriseId = CFSDropTarget::_CreatePackage((CFSDropTarget *)(v7 - 8), *(struct IDataObject **)(v7 + 24));
          }
        }
        goto LABEL_42;
      }
      LODWORD(v34) = 84;
      ProcessHeap = GetProcessHeap();
      v16 = HeapAlloc(ProcessHeap, 8u, v34);
      *(_DWORD *)(a2 - 596) = v16;
      if ( !v16 )
      {
        std::bad_alloc::bad_alloc((std::bad_alloc *)(a2 - 556));
        _CxxThrowException(v29, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
      }
      *(_DWORD *)(a2 - 600) = v16;
      v17 = *(CFSDropTarget **)(a2 - 576);
      *(_DWORD *)(a2 - 4) = 1;
      v18 = *(_DWORD *)(v7 + 64);
      v19 = *(_DWORD *)(v7 + 68);
      v20 = *(_DWORD *)(v7 + 76);
      *(_DWORD *)(a2 - 568) = v18;
      *(_DWORD *)(a2 - 588) = **(_DWORD **)(a2 - 572);
      v21 = CFSDropTarget::_EffectFromFolder(v17);
      v32 = v20;
      v7 = *(_DWORD *)(a2 - 592);
      v31.y = v21;
      v31.x = *(_DWORD *)(v7 + 20);
      v22 = CFSDropTargetHelper::CFSDropTargetHelper(
              *(CFSDropTargetHelper **)(a2 - 596),
              *(HWND *)(v7 + 16),
              *(_DWORD *)(a2 - 580),
              *(_DWORD *)(v7 + 56),
              *(_DWORD *)(v7 + 80),
              *(_DWORD *)(v7 + 52),
              *(_DWORD *)(v7 + 60),
              v31,
              *(_DWORD *)(a2 - 588),
              v32,
              *(_DWORD *)(a2 - 568),
              v19);
      *(_DWORD *)(a2 - 4) = -1;
      *(_DWORD *)(a2 - 576) = v22;
      if ( !v22 )
      {
        EnterpriseId = -2147024882;
        goto LABEL_41;
      }
      EnterpriseId = SHGetIDListFromObject(*(IUnknown **)(v7 + 12), (LPITEMIDLIST *)(a2 - 568));
      if ( EnterpriseId < 0 )
      {
        CFSDropTargetHelper::`scalar deleting destructor'(*(CFSDropTargetHelper **)(a2 - 576), v23);
        goto LABEL_41;
      }
      if ( !*(_DWORD *)(a1 + 16) && (*(_BYTE *)(v7 + 20) & 3) != 0 )
      {
        v24 = *(_DWORD *)(a2 - 580);
        switch ( v24 )
        {
          case 1:
            v25 = 40977;
LABEL_32:
            Fire_ExplorerTelemetryFromSiteWithDataObject(*(_DWORD *)(v7 - 4), v25, v23, *(IDataObject **)(v7 + 24));
            break;
          case 2:
            v25 = 40978;
            goto LABEL_32;
          case 3:
            v25 = 12321;
            goto LABEL_32;
        }
      }
      if ( DataObj_CanGoAsyncAndStartOpIfSo(*(void **)(v7 + 24)) || DataObj_GoAsyncForCompat(*(int **)(v7 + 24)) )
      {
        EnterpriseId = CFSDropTargetHelper::AsyncDrop(
                         *(CFSDropTargetHelper **)(a2 - 576),
                         EnterpriseId,
                         *(const struct _ITEMIDLIST_ABSOLUTE **)(a2 - 568),
                         *(struct IDataObject **)(v7 + 24),
                         *(struct IFolderView2 **)(v7 + 72),
                         *(struct IShellFolder2 **)(v7 + 12),
                         v26);
        if ( EnterpriseId >= 0 )
        {
LABEL_38:
          CoTaskMemFree(*(LPVOID *)(a2 - 568));
LABEL_41:
          CFSDropTarget::_PrepLogicalEffect((CFSDropTarget *)(v7 - 8), *(unsigned int **)(a2 - 572));
          goto LABEL_42;
        }
      }
      else
      {
        EnterpriseId = CFSDropTargetHelper::SyncDrop(
                         *(CFSDropTargetHelper **)(a2 - 576),
                         *(const struct _ITEMIDLIST_ABSOLUTE **)(a2 - 568),
                         *(struct IDataObject **)(v7 + 24),
                         *(struct IFolderView2 **)(v7 + 72),
                         *(struct IShellFolder2 **)(v7 + 12),
                         *(struct IUnknown **)(v7 - 4));
      }
      CFSDropTargetHelper::`scalar deleting destructor'(*(CFSDropTargetHelper **)(a2 - 576), v27);
      goto LABEL_38;
    }
  }
LABEL_42:
  SetExplorerCommandInvocationLocation(*(IUnknown **)(v7 - 4), 0);
  if ( EnterpriseId < 0 )
    **(_DWORD **)(a2 - 572) = 0;
LABEL_44:
  DestroyMenu(*(HMENU *)(a2 - 584));
  SafeRelease<IFolderFilter>((int *)(v7 + 24));
  return EnterpriseId;
}
