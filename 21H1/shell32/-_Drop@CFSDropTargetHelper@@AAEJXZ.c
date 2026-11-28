/*
 * XREFs of ?_Drop@CFSDropTargetHelper@@AAEJXZ @ 0x69C096F8
 * Callers:
 *     ?SyncDrop@CFSDropTargetHelper@@QAEJPBU_ITEMIDLIST_ABSOLUTE@@PAUIDataObject@@PAUIFolderView2@@PAUIShellFolder2@@PAUIUnknown@@@Z @ 0x69C08962 (-SyncDrop@CFSDropTargetHelper@@QAEJPBU_ITEMIDLIST_ABSOLUTE@@PAUIDataObject@@PAUIFolderView2@@PAU.c)
 *     ?s_DoDropThreadProc@CFSDropTargetHelper@@CGKPAX@Z @ 0x69C0B6B0 (-s_DoDropThreadProc@CFSDropTargetHelper@@CGKPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?DataObj_SetBlob@@YGJPAUIDataObject@@IPBXI@Z @ 0x698B2EC6 (-DataObj_SetBlob@@YGJPAUIDataObject@@IPBXI@Z.c)
 *     _FreeIDListArrayChild@8 @ 0x698FF9C8 (_FreeIDListArrayChild@8.c)
 *     _SHChangeNotify@16 @ 0x69913320 (_SHChangeNotify@16.c)
 *     ?Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x6991C544 (-Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x6995E128 (-ULongLongToULong@@YGJ_KPAK@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _PathIsEqualOrSubFolderOfKnownFolders@16 @ 0x69A65FA9 (_PathIsEqualOrSubFolderOfKnownFolders@16.c)
 *     _SHCreateLinksEx@28 @ 0x69A74B50 (_SHCreateLinksEx@28.c)
 *     ?DataObj_GetHIDACount@@YGIPAUIDataObject@@@Z @ 0x69A8E98F (-DataObj_GetHIDACount@@YGIPAUIDataObject@@@Z.c)
 *     ?PositionItemsFull@@YGXPAUIFolderView2@@PAPBU_ITEMIDLIST_ABSOLUTE@@IPAUIDataObject@@PBUtagPOINT@@@Z @ 0x69C08598 (-PositionItemsFull@@YGXPAUIFolderView2@@PAPBU_ITEMIDLIST_ABSOLUTE@@IPAUIDataObject@@PBUtagPOINT@.c)
 *     ?_GetTargetName@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIShellFolder@@KPAGI@Z @ 0x69C0A583 (-_GetTargetName@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIShellFolder@@KPAGI@Z.c)
 *     ?_MoveCopyHDROP@CFSDropTargetHelper@@AAEXPAUHDROP__@@@Z @ 0x69C0A707 (-_MoveCopyHDROP@CFSDropTargetHelper@@AAEXPAUHDROP__@@@Z.c)
 *     ?_MoveCopyHIDA@CFSDropTargetHelper@@AAEXXZ @ 0x69C0A9E1 (-_MoveCopyHIDA@CFSDropTargetHelper@@AAEXXZ.c)
 */

IDataObject_vtbl *__usercall CFSDropTargetHelper::_Drop@<eax>(
        CFSDropTargetHelper *this@<ecx>,
        struct IDataObject *a2@<edi>)
{
  IDataObject_vtbl *TargetName; // esi
  unsigned int v4; // eax
  LPCITEMIDLIST *v5; // edi
  int HIDACount; // esi
  unsigned int v7; // esi
  int v8; // ecx
  void *v9; // ecx
  int v10; // ecx
  int v11; // ecx
  struct IDataObject *v13; // [esp-4h] [ebp-244h]
  const void *v14; // [esp-4h] [ebp-244h]
  unsigned __int16 *v15; // [esp+0h] [ebp-240h]
  void **v16; // [esp+0h] [ebp-240h]
  unsigned int v17; // [esp+0h] [ebp-240h]
  unsigned int v18; // [esp+4h] [ebp-23Ch]
  struct IFolderView2 *v19; // [esp+8h] [ebp-238h]
  unsigned int v20; // [esp+Ch] [ebp-234h] BYREF
  unsigned int v21[5]; // [esp+10h] [ebp-230h] BYREF
  STGMEDIUM v22; // [esp+24h] [ebp-21Ch] BYREF
  struct IDataObject v23; // [esp+30h] [ebp-210h] BYREF
  WCHAR String1[260]; // [esp+34h] [ebp-20Ch] BYREF

  TargetName = (IDataObject_vtbl *)_GetTargetName(this, String1, (unsigned int)this, v15, v18);
  if ( (int)TargetName >= 0 )
  {
    v13 = a2;
    STORAGE_SHCreateDirectory(0, String1);
    v4 = *((_DWORD *)this + 2);
    if ( v4 )
    {
      if ( v4 <= 2 )
      {
        if ( *((_DWORD *)this + 4) )
        {
          CFSDropTargetHelper::_MoveCopyHIDA(this);
        }
        else
        {
          v11 = *((_DWORD *)this + 13);
          v21[1] = 0;
          v21[3] = -1;
          memset(&v22, 0, sizeof(v22));
          LOWORD(v21[0]) = 15;
          v21[2] = 1;
          v21[4] = 1;
          TargetName = (IDataObject_vtbl *)(*(int (__thiscall **)(_DWORD, int, unsigned int *, STGMEDIUM *))(*(_DWORD *)v11 + 12))(
                                             *(_DWORD *)(*(_DWORD *)v11 + 12),
                                             v11,
                                             v21,
                                             &v22);
          if ( (int)TargetName < 0 )
            goto LABEL_29;
          CFSDropTargetHelper::_MoveCopyHDROP(this, (HDROP)v22.hBitmap);
          ReleaseStgMedium(&v22);
        }
      }
      else if ( v4 == 3 )
      {
        v19 = 0;
        v5 = 0;
        v20 = 0;
        if ( *((_DWORD *)this + 3) )
        {
          HIDACount = DataObj_GetHIDACount(*((CIDLDataObj **)this + 13));
          v19 = (struct IFolderView2 *)HIDACount;
          if ( ULongLongToULong(4LL * (unsigned int)HIDACount, (unsigned int *)&v23) >= 0 )
          {
            CTCoAllocPolicy::Alloc(
              (IMalloc *)1,
              HIDACount,
              __PAIR64__(&v20, (unsigned int)v23.__vftable),
              (unsigned int)v13,
              v16);
            v5 = (LPCITEMIDLIST *)v20;
          }
        }
        v7 = *((_DWORD *)this + 9) && (*((_BYTE *)this + 40) & 4) == 0;
        v20 = v7;
        if ( PathIsEqualOrSubFolderOfKnownFolders(String1, (int)off_6981E01C, 6u) )
          v20 = v7 | 8;
        v8 = *((_DWORD *)this + 14);
        if ( v8 )
          (*(void (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v8 + 156))(*(_DWORD *)(*(_DWORD *)v8 + 156), v8, 0);
        TargetName = (IDataObject_vtbl *)SHCreateLinksEx(
                                           *((HWND *)this + 1),
                                           0,
                                           String1,
                                           *((CIDLDataObj **)this + 13),
                                           v20,
                                           (int)v5,
                                           (int)v19);
        v23.__vftable = TargetName;
        if ( v5 )
        {
          v9 = (void *)*((_DWORD *)this + 14);
          if ( v9 )
            PositionItemsFull(
              v5,
              v9,
              (unsigned int)v5,
              (struct IShellFolder *)v19,
              *((const struct _ITEMIDLIST_ABSOLUTE ***)this + 13),
              *((_DWORD *)this + 6) != 0 ? (unsigned int)this + 28 : 0,
              v13,
              (const struct tagPOINT *)v16);
          FreeIDListArrayChild((LPVOID *)v5, (unsigned int)v19);
        }
        v10 = *((_DWORD *)this + 14);
        if ( v10 )
        {
          (*(void (__thiscall **)(_DWORD, int, int))(*(_DWORD *)v10 + 156))(*(_DWORD *)(*(_DWORD *)v10 + 156), v10, 1);
          TargetName = v23.__vftable;
        }
      }
    }
    if ( (int)TargetName >= 0 && *((_DWORD *)this + 11) )
    {
      v23.__vftable = (IDataObject_vtbl *)*((_DWORD *)this + 11);
      DataObj_SetBlob(&v23, 4u, v13, (unsigned int)v16);
      v23.__vftable = (IDataObject_vtbl *)*((_DWORD *)this + 11);
      DataObj_SetBlob(&v23, 4u, v14, v17);
    }
  }
LABEL_29:
  SHChangeNotify(0, 0x1000u, 0, 0);
  return TargetName;
}
