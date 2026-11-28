/*
 * XREFs of ?Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180455700
 * Callers:
 *     <none>
 * Callees:
 *     ?_EffectFromFolder@CFSDropTarget@@AEAAKXZ @ 0x180003FA4 (-_EffectFromFolder@CFSDropTarget@@AEAAKXZ.c)
 *     ?DataObj_SetBlob@@YAJPEAUIDataObject@@IPEBXI@Z @ 0x180005DC0 (-DataObj_SetBlob@@YAJPEAUIDataObject@@IPEBXI@Z.c)
 *     ?DisplayNameOfFolder@@YAJPEAUIShellFolder@@KPEAGH@Z @ 0x1800064A0 (-DisplayNameOfFolder@@YAJPEAUIShellFolder@@KPEAGH@Z.c)
 *     ?_DetermineEffects@CFSDropTarget@@AEAAKKPEAKPEAUHMENU__@@@Z @ 0x180006558 (-_DetermineEffects@CFSDropTarget@@AEAAKKPEAKPEAUHMENU__@@@Z.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180031F34 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?SHLoadPopupMenu@@YAPEAUHMENU__@@PEAUHINSTANCE__@@I@Z @ 0x180054440 (-SHLoadPopupMenu@@YAPEAUHMENU__@@PEAUHINSTANCE__@@I@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18006DC50 (--2@YAPEAX_K@Z.c)
 *     SHGetIDListFromObject @ 0x18007D270 (SHGetIDListFromObject.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800BF0D0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?DataObj_GetEnterpriseId@@YAJPEAUIDataObject@@PEAPEAG@Z @ 0x1802072F8 (-DataObj_GetEnterpriseId@@YAJPEAUIDataObject@@PEAPEAG@Z.c)
 *     ?Fire_ExplorerTelemetryFromSiteWithDataObject@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIDataObject@@@Z @ 0x180208B14 (-Fire_ExplorerTelemetryFromSiteWithDataObject@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W4EXP.c)
 *     ?SetExplorerCommandInvocationLocation@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@@Z @ 0x180212658 (-SetExplorerCommandInvocationLocation@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATI.c)
 *     DataObj_GoAsyncForCompat @ 0x1804549E8 (DataObj_GoAsyncForCompat.c)
 *     ??_GCFSDropTargetHelper@@QEAAPEAXI@Z @ 0x18045520C (--_GCFSDropTargetHelper@@QEAAPEAXI@Z.c)
 *     ?AsyncDrop@CFSDropTargetHelper@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUIFolderView2@@PEAUIShellFolder2@@PEAUIUnknown@@@Z @ 0x1804553C8 (-AsyncDrop@CFSDropTargetHelper@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUIFolderView2.c)
 *     ?SyncDrop@CFSDropTargetHelper@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUIFolderView2@@PEAUIShellFolder2@@PEAUIUnknown@@@Z @ 0x1804564B0 (-SyncDrop@CFSDropTargetHelper@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUIFolderView2@.c)
 *     ?_CreatePackage@CFSDropTarget@@AEAAJPEAUIDataObject@@@Z @ 0x18045666C (-_CreatePackage@CFSDropTarget@@AEAAJPEAUIDataObject@@@Z.c)
 *     ?_DragDropMenu@CFSDropTarget@@AEAAJKU_POINTL@@PEAKPEAUHMENU__@@KPEAI@Z @ 0x180456A14 (-_DragDropMenu@CFSDropTarget@@AEAAJKU_POINTL@@PEAKPEAUHMENU__@@KPEAI@Z.c)
 *     ?_GetStateFromSite@CFSDropTarget@@AEAAXXZ @ 0x180457678 (-_GetStateFromSite@CFSDropTarget@@AEAAXXZ.c)
 *     ?_PrepLogicalEffect@CFSDropTarget@@AEAAXPEAK@Z @ 0x180458588 (-_PrepLogicalEffect@CFSDropTarget@@AEAAXPEAK@Z.c)
 *     TransferFileContents @ 0x1804C6238 (TransferFileContents.c)
 *     DataObj_CanGoAsyncAndStartOpIfSo @ 0x18053029C (DataObj_CanGoAsyncAndStartOpIfSo.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CFSDropTarget::Drop(
        CFSDropTarget *this,
        struct IDataObject *a2,
        unsigned int a3,
        struct _POINTL a4,
        unsigned int *a5)
{
  IUnknown **v8; // rsi
  int EnterpriseId; // edi
  HMENU hMenu; // r13
  unsigned int v11; // eax
  struct IDataObject *v12; // rcx
  int v13; // r13d
  unsigned __int16 *v14; // rcx
  char *v15; // r15
  int v16; // esi
  unsigned int v17; // edi
  int v18; // eax
  int v19; // ebx
  __int64 v20; // rcx
  int v21; // r11d
  int v22; // r10d
  int v23; // r9d
  int v24; // r8d
  __int64 v25; // r8
  unsigned int v26; // edx
  unsigned int v28; // [rsp+28h] [rbp-D8h]
  HMENU v29; // [rsp+40h] [rbp-C0h]
  LPITEMIDLIST ppidl; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 *v32; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v33; // [rsp+60h] [rbp-A0h]
  __int64 v34; // [rsp+68h] [rbp-98h]
  unsigned __int16 v35[264]; // [rsp+70h] [rbp-90h] BYREF

  v8 = (IUnknown **)((char *)this - 16);
  CFSDropTarget::_GetStateFromSite((CFSDropTarget *)((char *)this - 16));
  EnterpriseId = 0;
  hMenu = SHLoadPopupMenu(g_hinst, 0xC4u);
  v29 = hMenu;
  v11 = CFSDropTarget::_DetermineEffects((CFSDropTarget *)v8, a3, a5, hMenu);
  if ( !v11 )
  {
    *a5 = 0;
    goto LABEL_47;
  }
  EnterpriseId = CFSDropTarget::_DragDropMenu((CFSDropTarget *)v8, v11, a4, a5, hMenu, v28, (unsigned int *)&ppidl);
  if ( EnterpriseId == 1 )
  {
    DisplayNameOfFolder(v8[5], 0x8000u, v35);
    v12 = (struct IDataObject *)*((_QWORD *)this + 6);
    if ( v12 )
      DataObj_SetBlob(v12, word_1806FF738, &CLSID_ShellFSFolder, 0x10u);
    v13 = (int)ppidl;
    if ( !(_DWORD)ppidl )
      goto LABEL_21;
    if ( (unsigned int)ppidl > 3 )
    {
      if ( (unsigned int)ppidl > 6 )
      {
        if ( (unsigned int)ppidl <= 8 || (_DWORD)ppidl == 11 )
        {
          v32 = 0LL;
          v33 = 0LL;
          v34 = 0LL;
          v14 = (unsigned __int16 *)*((_QWORD *)this + 17);
          if ( v14 )
          {
            *((_QWORD *)this + 17) = 0LL;
            *((_QWORD *)this + 19) = 0LL;
            *((_QWORD *)this + 18) = 0LL;
            v32 = v14;
            v34 = -1LL;
            v33 = -1LL;
            EnterpriseId = 0;
          }
          else
          {
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v32);
            v33 = -1LL;
            v34 = -1LL;
            EnterpriseId = DataObj_GetEnterpriseId(*((struct IDataObject **)this + 6), &v32);
            v14 = v32;
          }
          if ( EnterpriseId >= 0 )
          {
            EnterpriseId = TransferFileContents(*((_QWORD *)this - 1), v35, *((_QWORD *)this + 6), *a5, v14);
            if ( EnterpriseId < 0 )
              *a5 = 0;
            else
              CFSDropTarget::_PrepLogicalEffect((CFSDropTarget *)v8, a5);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v32);
        }
        else if ( (unsigned int)((_DWORD)ppidl - 14) <= 1 )
        {
          EnterpriseId = CFSDropTarget::_CreatePackage((CFSDropTarget *)v8, *((struct IDataObject **)this + 6));
        }
      }
      goto LABEL_21;
    }
    v15 = (char *)operator new(0x80uLL);
    ppidl = (LPITEMIDLIST)v15;
    if ( v15 )
    {
      v16 = *((_DWORD *)this + 28);
      v17 = *a5;
      v18 = CFSDropTarget::_EffectFromFolder((CFSDropTarget *)((char *)this - 16));
      v19 = *((_DWORD *)this + 10);
      v20 = *(_QWORD *)((char *)this + 92);
      v21 = *((_DWORD *)this + 22);
      v22 = *((_DWORD *)this + 20);
      v23 = *((_DWORD *)this + 29);
      v24 = *((_DWORD *)this + 21);
      *((_QWORD *)v15 + 1) = *((_QWORD *)this + 4);
      *((_DWORD *)v15 + 4) = v13;
      *((_DWORD *)v15 + 5) = v24;
      *((_DWORD *)v15 + 6) = v23;
      *((_DWORD *)v15 + 7) = v22;
      *((_DWORD *)v15 + 8) = v21;
      *(_QWORD *)(v15 + 36) = v20;
      *((_DWORD *)v15 + 11) = v19;
      *((_DWORD *)v15 + 12) = v18;
      *((_DWORD *)v15 + 13) = v17;
      *((_DWORD *)v15 + 14) = v16;
      *((_QWORD *)v15 + 13) = 0LL;
      *((_QWORD *)v15 + 14) = 0LL;
      *((_QWORD *)v15 + 15) = 0LL;
      *(_QWORD *)v15 = 0LL;
      *((_QWORD *)v15 + 8) = 0LL;
      *((_QWORD *)v15 + 9) = 0LL;
      *((_QWORD *)v15 + 10) = 0LL;
      *((_QWORD *)v15 + 11) = 0LL;
      *((_QWORD *)v15 + 12) = 0LL;
      v8 = (IUnknown **)((char *)this - 16);
    }
    else
    {
      v15 = 0LL;
    }
    if ( !v15 )
    {
      EnterpriseId = -2147024882;
      goto LABEL_44;
    }
    EnterpriseId = SHGetIDListFromObject(*((IUnknown **)this + 3), &ppidl);
    if ( EnterpriseId < 0 )
    {
      CFSDropTargetHelper::`scalar deleting destructor'((CFSDropTargetHelper *)v15);
      goto LABEL_44;
    }
    if ( !a3 && (*((_BYTE *)this + 40) & 3) != 0 )
    {
      switch ( v13 )
      {
        case 1:
          v26 = 40977;
LABEL_35:
          Fire_ExplorerTelemetryFromSiteWithDataObject(*((_QWORD *)this - 1), v26, v25, *((_QWORD *)this + 6));
          break;
        case 2:
          v26 = 40978;
          goto LABEL_35;
        case 3:
          v26 = 12321;
          goto LABEL_35;
      }
    }
    if ( (unsigned int)DataObj_CanGoAsyncAndStartOpIfSo(*((struct IDataObject **)this + 6))
      || DataObj_GoAsyncForCompat(*((__int64 **)this + 6)) )
    {
      EnterpriseId = CFSDropTargetHelper::AsyncDrop(
                       (struct _ITEMIDLIST_RELATIVE **)v15,
                       (const struct _ITEMIDLIST_ABSOLUTE *)ppidl,
                       *((struct IDataObject **)this + 6),
                       *((struct IDataObject **)this + 13),
                       *((struct IDataObject **)this + 3));
      if ( EnterpriseId >= 0 )
      {
LABEL_41:
        CoTaskMemFree(ppidl);
LABEL_44:
        CFSDropTarget::_PrepLogicalEffect((CFSDropTarget *)v8, a5);
LABEL_21:
        hMenu = v29;
        goto LABEL_45;
      }
    }
    else
    {
      EnterpriseId = CFSDropTargetHelper::SyncDrop(
                       (CFSDropTargetHelper *)v15,
                       (const struct _ITEMIDLIST_ABSOLUTE *)ppidl,
                       *((IUnknown **)this + 6),
                       *((IUnknown **)this + 13),
                       *((IUnknown **)this + 3),
                       *((IUnknown **)this - 1));
    }
    CFSDropTargetHelper::`scalar deleting destructor'((CFSDropTargetHelper *)v15);
    goto LABEL_41;
  }
LABEL_45:
  SetExplorerCommandInvocationLocation(*((IUnknown **)this - 1), 0);
  if ( EnterpriseId < 0 )
    *a5 = 0;
LABEL_47:
  DestroyMenu(hMenu);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 6);
  return (unsigned int)EnterpriseId;
}
